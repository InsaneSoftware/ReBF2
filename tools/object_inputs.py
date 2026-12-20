"""Track header identity independently of the disposable staging directory."""
from hashlib import sha256
import json


def header_digest(src, work):
    headers = [(path.relative_to(src).as_posix(), sha256(path.read_bytes()).hexdigest())
               for path in sorted(src.glob('*/include/**/*')) if path.is_file()]
    specialized = work/'x86.h'
    if specialized.is_file():
        headers.append(('@work/x86.h', sha256(specialized.read_bytes()).hexdigest()))
    return sha256(json.dumps(headers).encode()).digest()
