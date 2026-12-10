#!/usr/bin/env python3
"""doctor.py - check that this machine can match functions. Run: python3 -I tools/match/doctor.py
Every line says OK or FIX with what to do. Exit status 0 = ready.
"""
import hashlib, os, shutil, subprocess, sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(os.path.dirname(HERE))
sys.path.insert(0, HERE)          # python -I leaves the script's folder off sys.path
EXE_SHA256 = 'c03c4e4e5b04ed972b013b5a124c8e37b339b5c58a1ae82ff1f2c0df95e6d567'   # Shadowrun.exe, PC retail 2007
ok = True

def say(good, what, fix=''):
    global ok
    ok &= good
    print(('OK   ' if good else 'FIX  ') + what + ('' if good or not fix else f'\n     -> {fix}'))

say(sys.version_info >= (3, 8), f'python {sys.version.split()[0]}', 'install Python 3.8 or newer')

name = subprocess.run(['git', '-C', ROOT, 'config', 'user.name'], capture_output=True, text=True).stdout.strip()
say(bool(name), f'git user.name = {name or "(unset)"}', 'git config user.name "<your name>" (used for claims)')
r = subprocess.run(['git', '-C', ROOT, 'ls-remote', '--heads', 'origin', 'main'], capture_output=True, text=True)
say(r.returncode == 0 and 'main' in r.stdout, 'GitHub access to the repo', 'ask the owner to add you as a collaborator; check `gh auth status`')

exe = os.path.join(ROOT, 'bin', 'Shadowrun.exe')
if os.path.exists(exe):
    h = hashlib.sha256(open(exe, 'rb').read()).hexdigest()
    say(h == EXE_SHA256, f'bin/Shadowrun.exe sha256 {h[:16]}...',
        'this is a different build of the game; matching needs the 2007 PC retail exe (17,565,064 bytes)')
else:
    say(False, 'bin/Shadowrun.exe', 'copy Shadowrun.exe from YOUR OWN install of the game into bin/ (never commit it)')

say(bool(shutil.which('objdump') or shutil.which('llvm-objdump')), 'objdump (disassembler for the diffs)',
    'macOS: xcode-select --install; Windows: install LLVM (llvm-objdump) and put it on PATH as objdump')

if os.name == 'nt':
    from cl2005 import VCVARS                                     # noqa: E402
    say(os.path.exists(VCVARS), f'VS2005 vcvars32.bat at {VCVARS}', 'install Visual Studio 2005 (C++), or set SR_VCVARS')
else:
    if not shutil.which('prlctl'):
        say(False, 'Parallels (prlctl)', 'Mac needs Parallels Desktop with a Windows VM that has VS2005 installed')
    else:
        from cl2005 import VM                                     # noqa: E402
        r = subprocess.run(['prlctl', 'list', '-i', VM], capture_output=True, text=True)
        say(r.returncode == 0 and 'State: running' in r.stdout, f'Parallels VM {VM} running',
            'start the VM; if yours has another name/UUID: export SR_VM="<name or UUID from prlctl list -a>"')
    say(os.path.isdir(os.path.expanduser('~/Downloads')), '~/Downloads shared with the VM (Z:\\Downloads)',
        'Parallels > VM settings > Sharing: share the Mac user folders (Downloads must appear as Z:\\Downloads)')

if ok:
    r = subprocess.run([sys.executable, '-I', os.path.join(HERE, 'check.py'), '-q',
                        os.path.join(ROOT, 'matched', '00410ae0_List_ClearNodes.cpp')], capture_output=True, text=True)
    say(r.returncode == 0, 'test compile of a known match (00410ae0) is byte-identical',
        'compile failed:\n' + (r.stdout + r.stderr)[-800:])
print('\nREADY' if ok else '\nNOT READY - fix the lines marked FIX and run again')
sys.exit(0 if ok else 1)
