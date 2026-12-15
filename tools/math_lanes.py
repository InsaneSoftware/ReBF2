"""Emit scalar C++ for the packed forms in the two D3DX math tables."""
import re


def packed(op,args):
    mask=re.fullmatch(r'ecx, xmm([0-7])',args)
    if op=='pmovmskb' and mask:
        return ('{ uint8_t v[16]; __builtin_memcpy(v,c->xmm['+mask[1]+'],16); '
                'uint32_t bits=0; for(int i=0;i<16;i++)bits|=(v[i]>>7)<<i; c->r[1]=bits; }')
    pair=re.fullmatch(r'xmm([0-7]), (?:xmm([0-7])|(0x[0-9a-f]+|[0-9]+)|xmmword ptr \[(0x[0-9a-f]+)\])',args)
    if not pair:return None
    dst,src,imm,addr=pair.groups()
    # Copy both operands before writing. PUNPCK and PACK may alias.
    if op in ('pslld','psrld','psraw') and imm:
        n=int(imm,0)
        if op=='psraw':
            return ('{ int16_t v[8]; __builtin_memcpy(v,c->xmm['+dst+'],16); '
                    'for(auto &x:v)x>>='+str(min(15,n))+'; __builtin_memcpy(c->xmm['+dst+'],v,16); }')
        action='=0' if n>=32 else ('<<=' if op=='pslld' else '>>=')+str(n)
        return '{ for(int i=0;i<4;i++)c->xmm['+dst+'][i]'+action+'; }'
    if not (src or addr):return None
    if op not in ('paddd','psubd','cvtdq2ps','packssdw','pcmpeqw','pmaxsw','pminsw','punpcklwd','punpckhwd'):
        return None
    typ,count=('int16_t',8)
    if op in ('paddd','psubd'):typ,count='uint32_t',4
    if op in ('cvtdq2ps','packssdw'):typ,count='int32_t',4
    out='float' if op=='cvtdq2ps' else 'int16_t' if op=='packssdw' else typ
    rhs=f'c->xmm[{src}]' if src else f'g_mem+{addr}u'
    head=(f'{{ {typ} a[{count}],b[{count}]; {out} v[{8 if out=="int16_t" else 4}]; '
          f'__builtin_memcpy(a,c->xmm[{dst}],16); __builtin_memcpy(b,{rhs},16); ')
    code={
        'paddd':'v[i]=a[i]+b[i];','psubd':'v[i]=a[i]-b[i];',
        'cvtdq2ps':'v[i]=(float)b[i];',
        'pcmpeqw':'v[i]=a[i]==b[i]?-1:0;',
        'pmaxsw':'v[i]=a[i]>b[i]?a[i]:b[i];',
        'pminsw':'v[i]=a[i]<b[i]?a[i]:b[i];',
        'packssdw':'int x=i<4?a[i]:b[i-4]; v[i]=x>32767?32767:x<-32768?-32768:x;',
        'punpcklwd':'v[i]=(i&1?b:a)[i/2];',
        'punpckhwd':'v[i]=(i&1?b:a)[4+i/2];'
    }[op]
    return head+'for(int i=0;i<sizeof(v)/sizeof(*v);i++){'+code+'} __builtin_memcpy(c->xmm['+dst+'],v,16); }'
