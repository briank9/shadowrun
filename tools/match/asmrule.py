"""asmrule.py - the one place that decides about inline assembly in matched files (used by progress.py and verify_branch.py).

Inline assembly is not decompilation: a file that uses it never counts as matched. The only exceptions are seven small pieces
whose original source is (or very probably is) inline assembly. They have to look exactly like this.

The timer (any variable name):

    // INLINE ASM: Havok timer
    __asm {
        rdtsc
        mov dword ptr [ticks], eax
    }

The float to int rounding (any function name; nothing else in the function):

    __forceinline int hkToIntFast(float r)
    {
        int i;
        // INLINE ASM: Havok rounding
        __asm {
            fld r
            fistp i
        }
        return i;
    }

The float to int rounding of Wwise (the audio library; any function name; nothing else in the function):

    static const float g_fHalf = 0.5f;
    static __forceinline int RoundSub(float r)
    {
        int i;
        // INLINE ASM: Wwise rounding
        __asm {
            fld r
            fsub g_fHalf
            fistp i
        }
        return i;
    }

The fast square root of the game (only in the functions of FASTSQRT_ALLOWED below, decided by the maintainer on 2026-12-27; any function
name; nothing else in the function):

    __forceinline float FastSqrt(float f)
    {
        float r;
        // INLINE ASM: fast square root
        __asm {
            mov eax, f
            sar eax, 1
            add eax, 1FC00000h
            mov r, eax
        }
        return r;
    }

The breakpoint of Havok's big solver functions (only in the functions of BREAKPOINT_ALLOWED below, decided by the maintainer on 2026-12-29;
only for the breakpoint of the `default:` case that never runs):

    #ifdef PLAIN_CPP
            __debugbreak();
    #else
            // INLINE ASM: Havok breakpoint
            __asm { int 3 }
    #endif

The rotate to the right of the game's byte hash (only in the function of ROTATE_ALLOWED below, decided by the maintainer on 2027-01-01; any
function name; nothing else in the function):

    __forceinline unsigned RotateRight(unsigned v, unsigned s)
    {
        // INLINE ASM: rotate right
        __asm {
            mov ecx, s
            ror v, cl
        }
        return v;
    }

The precision guard of the game's clock functions (only in the functions of FPUGUARD_ALLOWED below, decided by the maintainer on 2027-01-01;
these two functions, any function name; nothing else in them):

    void FpuBegin()
    {
        // INLINE ASM: FPU precision
        __asm { fstcw word ptr [g_fpuControl] }
        unsigned short cw = (unsigned short)(g_fpuControl | 0x300);
        // INLINE ASM: FPU precision
        __asm { fldcw word ptr [cw] }
    }
    void FpuEnd()
    {
        // INLINE ASM: FPU precision
        __asm { fldcw word ptr [g_fpuControl] }
    }

For the Wwise rounding, the fast square root, the rotate and the precision guard: put the plain C++ version of docs/INLINE_ASM.md (`#ifdef PLAIN_CPP`) in front of it, so that builds that need not match have no assembly.

Files with nothing but these blocks are scored normally, but listed separately in docs/havok_timer_matches.tsv. They stay
out of the main number. docs/INLINE_ASM.md explains every use.
"""
import re

ASM = re.compile(r'__declspec\s*\(\s*naked\s*\)|\b_?_asm\b|\b_?_emit\b')
TIMER = re.compile(r'//[ \t]*INLINE ASM: Havok timer[ \t]*\r?\n\s*__asm\s*\{\s*rdtsc\s+mov\s+dword\s+ptr\s+\[\w+\]\s*,\s*eax\s*\}')

ROUNDING = re.compile(r'\(\s*(?:float|hkReal)\s+r\s*\)\s*\{\s*int\s+i\s*;\s*//[ \t]*INLINE ASM: Havok rounding[ \t]*\r?\n'
                      r'\s*__asm\s*\{\s*fld\s+r\s+fistp\s+i\s*\}\s*return\s+i\s*;\s*\}')

WWISE = re.compile(r'\(\s*float\s+r\s*\)\s*\{\s*int\s+i\s*;\s*//[ \t]*INLINE ASM: Wwise rounding[ \t]*\r?\n'
                   r'\s*__asm\s*\{\s*fld\s+r\s+fsub\s+g_fHalf\s+fistp\s+i\s*\}\s*return\s+i\s*;\s*\}')

FASTSQRT = re.compile(r'\(\s*float\s+f\s*\)\s*\{\s*float\s+r\s*;\s*//[ \t]*INLINE ASM: fast square root[ \t]*\r?\n'
                      r'\s*__asm\s*\{\s*mov\s+eax\s*,\s*f\s+sar\s+eax\s*,\s*1\s+add\s+eax\s*,\s*1FC00000h\s+mov\s+r\s*,\s*eax\s*\}\s*return\s+r\s*;\s*\}')
FASTSQRT_ALLOWED = {'00889d20', '007ad6c0'}
ROTATE = re.compile(r'\(\s*unsigned\s+v\s*,\s*unsigned\s+s\s*\)\s*\{\s*//[ \t]*INLINE ASM: rotate right[ \t]*\r?\n'
                    r'\s*__asm\s*\{\s*mov\s+ecx\s*,\s*s\s+ror\s+v\s*,\s*cl\s*\}\s*return\s+v\s*;\s*\}')
ROTATE_ALLOWED = {'004b5ca0'}
_FPU = r'//[ \t]*INLINE ASM: FPU precision[ \t]*\r?\n\s*__asm\s*\{\s*'
FPUGUARD = re.compile(r'\(\s*\)\s*\{\s*(?:' + _FPU + r'fstcw\s+word\s+ptr\s+\[g_fpuControl\]\s*\}\s*unsigned\s+short\s+cw\s*=\s*\(unsigned\s+short\)'
                      r'\(g_fpuControl\s*\|\s*0x300\)\s*;\s*' + _FPU + r'fldcw\s+word\s+ptr\s+\[cw\]\s*\}|'
                      + _FPU + r'fldcw\s+word\s+ptr\s+\[g_fpuControl\]\s*\})\s*\}')
FPUGUARD_ALLOWED = {'00671a60', '00671a80', '00671ab0', '00671b90', '00671bd0', '00671c50', '00671dc0', '00671ea0', '00671f90'}
BREAKPOINT = re.compile(r'//[ \t]*INLINE ASM: Havok breakpoint[ \t]*\r?\n\s*__asm\s*\{\s*int\s+3\s*\}')
BREAKPOINT_ALLOWED = {'00c0c220', '00bf6bb0', '00c02460', '00bfc200', '00c11850'}
FUNCTION = re.compile(r'^\s*//\s*FUNCTION:\s*(?:0x)?([0-9a-fA-F]{8})', re.M)

def kind(text):
    """'' = no inline assembly, 'timer' = only the marked and allowed pieces above, 'asm' = anything else"""
    if not ASM.search(text):
        return ''
    rest = WWISE.sub('', ROUNDING.sub('', TIMER.sub('', text)))
    functions = {a.lower() for a in FUNCTION.findall(text)}
    if functions and functions <= FASTSQRT_ALLOWED:
        rest = FASTSQRT.sub('', rest)
    if functions and functions <= ROTATE_ALLOWED:
        rest = ROTATE.sub('', rest)
    if functions and functions <= FPUGUARD_ALLOWED:
        rest = FPUGUARD.sub('', rest)
    if functions and functions <= BREAKPOINT_ALLOWED:
        rest = BREAKPOINT.sub('', rest)
    return 'asm' if ASM.search(rest) else 'timer'
