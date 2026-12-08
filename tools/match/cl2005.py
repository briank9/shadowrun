#!/usr/bin/env python3
"""cl2005.py - compile C/C++ on the Mac with the real VS2005 cl.exe (RTM .42 or SP1 .762 - identical output) in the Parallels VM,
or directly on Windows (NATIVE). Env: SR_VM = Parallels VM name/UUID, SR_VCVARS = path to vcvars32.bat.

Usage: python3 -I tools/match/cl2005.py <src.c|src.cpp> [-o out.obj] [--] [cl flags...]
       default flags: /O2 /Gy   (always added: /c /nologo)
Prints cl's output; exit status = cl's.

How: the VM only sees the Mac's standard folders (Z:\\Downloads etc., not Z:\\shadowrun-decomp), so the source is
copied to ~/Downloads/srmatch/<job>/, cl runs there via `prlctl exec --current-user` (the SYSTEM session has no Z:),
and the .obj is copied back next to the source (or to -o). VCVARS sets the include/lib paths.
"""
import os, shutil, subprocess, sys, uuid

VM = os.environ.get('SR_VM', '7c5bd206-97a9-4f2d-86e8-824d1d27cb43')
XCHG_MAC = os.path.expanduser('~/Downloads/srmatch')
XCHG_WIN = r'Z:\Downloads\srmatch'
VCVARS = os.environ.get('SR_VCVARS', r'C:\Program Files (x86)\Microsoft Visual Studio 8\VC\bin\vcvars32.bat')
NATIVE = os.name == 'nt'          # on a Windows PC with VS2005: run cl.exe directly, no VM
TIMEOUT = int(os.environ.get('SR_CL_TIMEOUT', '120'))   # seconds per compile

def compile_native(src, out, flags):
    import tempfile
    d = tempfile.mkdtemp(prefix='srcl', dir=os.path.join(os.path.dirname(os.path.dirname(os.path.dirname(
        os.path.abspath(__file__)))), 'matched', 'scratch'))
    try:
        name = os.path.basename(src); shutil.copy(src, os.path.join(d, name))
        obj = os.path.splitext(name)[0] + '.obj'
        # run as one shell string: a list arg makes Python escape the quotes as \" which cmd.exe does not understand
        cmd = f'call "{VCVARS}" >nul && cd /d "{d}" && cl /c /nologo {" ".join(flags)} {name} /Fo{obj}'
        try:
            r = subprocess.run(cmd, shell=True, capture_output=True, text=True, errors='replace', timeout=TIMEOUT)
        except subprocess.TimeoutExpired:
            print(f'COMPILE TIMEOUT after {TIMEOUT} s: simplify the source'); return 1, None
        msg = (r.stdout + r.stderr).replace('\r', '').strip()
        if msg and msg != name: print(msg)
        made = os.path.join(d, obj)
        if not os.path.exists(made): return 1, None
        out = out or os.path.splitext(src)[0] + '.obj'
        shutil.copy(made, out)
        return r.returncode, out
    finally:
        shutil.rmtree(d, ignore_errors=True)

def compile_src(src, out=None, flags=None):
    flags = flags or ['/O2', '/Gy']
    if NATIVE:
        os.makedirs(os.path.join(os.path.dirname(os.path.dirname(os.path.dirname(os.path.abspath(__file__)))),
                                 'matched', 'scratch'), exist_ok=True)
        return compile_native(src, out, flags)
    job = uuid.uuid4().hex[:8]
    d = os.path.join(XCHG_MAC, job)
    os.makedirs(d)
    try:
        name = os.path.basename(src)
        shutil.copy(src, os.path.join(d, name))
        obj = os.path.splitext(name)[0] + '.obj'
        cmd = (f'call "{VCVARS}" >nul && cd /d {XCHG_WIN}\\{job} && '
               f'cl /c /nologo {" ".join(flags)} {name} /Fo{obj}')
        try:
            r = subprocess.run(['prlctl', 'exec', VM, '--current-user', 'cmd', '/c', cmd],
                               capture_output=True, text=True, errors='replace', timeout=TIMEOUT)
        except subprocess.TimeoutExpired:
            # a pathological source can keep cl.exe optimising for many minutes under x86 emulation and
            # starve every other compile: kill this job's cl.exe in the VM and report a failed compile
            kill = (f"Get-CimInstance Win32_Process -Filter \"Name='cl.exe'\" | "
                    f"Where-Object {{ $_.CommandLine -like '*{job}*' -or $_.CommandLine -like '*{name}*' }} | "
                    f"ForEach-Object {{ Stop-Process -Id $_.ProcessId -Force }}")
            subprocess.run(['prlctl', 'exec', VM, '--current-user', 'powershell', '-NoProfile', '-Command', kill],
                           capture_output=True, timeout=60)
            print(f'COMPILE TIMEOUT after {TIMEOUT} s (cl.exe killed): simplify the source')
            return 1, None
        msg = (r.stdout + r.stderr).replace('\r', '').strip()
        if msg and msg != name:
            print(msg)
        made = os.path.join(d, obj)
        if not os.path.exists(made):
            return 1, None
        out = out or os.path.splitext(src)[0] + '.obj'
        shutil.copy(made, out)
        return r.returncode, out
    finally:
        shutil.rmtree(d, ignore_errors=True)

def main(argv):
    if not argv or argv[0] in ('-h', '--help'):
        print(__doc__); return 2
    src, out, flags = argv[0], None, []
    rest = argv[1:]
    while rest:
        a = rest.pop(0)
        if a == '-o': out = rest.pop(0)
        elif a == '--': flags += rest; rest = []
        else: flags.append(a)
    rc, obj = compile_src(src, out, flags or None)
    if obj: print(f'-> {obj}')
    return rc

if __name__ == '__main__':
    sys.exit(main(sys.argv[1:]))
