"""Ensure trace points observe DirectInput without consuming or duplicating edges."""
from pathlib import Path
import shutil
import subprocess
import sys
import tempfile

root=Path(__file__).resolve().parents[1]
sys.path.insert(0,str(root/'tools'))
from scene_input import instrument,synchronize,extend_join

with tempfile.TemporaryDirectory(prefix='bf-input-') as tmp:
    web=Path(tmp)/'web'
    web.mkdir()
    for name in ('input.mjs','d3d9.mjs','boot.mjs'):
        shutil.copyfile(root/'web'/name,web/name)
    instrument(web)
    tools=Path(tmp)/'tools'
    tools.mkdir()
    for name in ('oman_control.mjs','core_scene.mjs'):
        shutil.copyfile(root/'tools'/name,tools/name)
    extend_join(Path(tmp))
    assert 'frames:shortJoin?2:5' in (tools/'oman_control.mjs').read_text()
    assert 'frames:shortJoin?1:5' in (root/'tools/oman_control.mjs').read_text()
    for name in ('oman_control.mjs','core_scene.mjs'):
        subprocess.run(['node','--check',tools/name],check=True)
    for every_frame in (False,True):
        for path in ('web/worker.mjs','tools/browser.mjs'):
            shutil.copyfile(root/path,Path(tmp)/path)
        synchronize(Path(tmp),every_frame=every_frame)
        script=(web/'worker.mjs').read_text()
        assert ('if(inputFrames.delete(number))' in script) == (not every_frame)
        assert script.count('inputAck={number,resolve}')==1
        assert (tools/'browser.mjs').read_text().count("type:'coreInputAck'")==1
        for path in (web/'worker.mjs',tools/'browser.mjs'):
            subprocess.run(['node','--check',path],check=True)
    for name in ('boot.mjs','input.mjs'):
        subprocess.run(['node','--check',web/name],check=True)
    fixture=(root/'tests/input.mjs').read_text()
    before='const input=directInput({'
    assert fixture.count(before)==1
    fixture=fixture.replace(before,"const trace=[]; const input=directInput({observe:(...args)=>trace.push(args),")
    script=Path(tmp)/'tests/input.mjs'
    script.parent.mkdir()
    script.write_text(fixture+"""
assert.deepEqual(trace.filter(x=>x[0]==='state'),[['state',1],['state',0]])
const records=trace.filter(x=>x[0]==='buffer')
assert.equal(records.length,12)
assert.deepEqual(records.slice(0,2),[['buffer',17,128,1,1],['buffer',17,128,0,1]])
assert.deepEqual(records.filter(x=>!x[3]).map(x=>x[4]),[1,2,4,5,6])
""")
    subprocess.run(['node',script],check=True)
    try:
        instrument(web)
    except ValueError:
        pass
    else:
        raise AssertionError('duplicate input hooks')
