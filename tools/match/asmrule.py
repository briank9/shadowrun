"""asmrule.py - the one place that decides about inline assembly in matched files (used by progress.py and verify_branch.py).

Inline assembly is not decompilation: a file that uses it never counts as matched. The only exceptions are three small pieces
of the Havok and Wwise libraries whose own source is inline assembly. They have to look exactly like this.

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

Put the plain C++ version of docs/INLINE_ASM.md (`#ifdef PLAIN_CPP`) in front of it, so that builds that need not match have no assembly.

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

def kind(text):
    """'' = no inline assembly, 'timer' = only the marked Havok timer, Havok rounding or Wwise rounding, 'asm' = anything else"""
    if not ASM.search(text):
        return ''
    return 'asm' if ASM.search(WWISE.sub('', ROUNDING.sub('', TIMER.sub('', text)))) else 'timer'
