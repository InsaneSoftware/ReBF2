"""Read a verified installation archive without extracting guest-controlled paths."""
from common import GAME, LOCK
from contextlib import contextmanager
import hashlib
import json
from zipfile import ZipFile

lock = json.loads(LOCK.read_bytes())


@contextmanager
def archive(name):
    key = 'mods/bf2/' + name
    with (GAME / key).open('rb') as stream:
        sha = hashlib.sha256()
        for chunk in iter(lambda: stream.read(1024 * 1024), b''):
            sha.update(chunk)
        if sha.hexdigest() != lock['files'][key]:
            raise ValueError('input changed: ' + key)
        with ZipFile(stream) as z:
            if len(z.infolist()) != lock['archives'][key]:
                raise ValueError('entry count: ' + key)
            yield z
