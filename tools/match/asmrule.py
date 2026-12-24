"""asmrule.py - the one place that decides about inline assembly in matched files (used by progress.py and verify_branch.py).

Inline assembly is not decompilation: a file that uses it never counts as matched. The only exception is the timer of the
Havok library, whose own source is inline assembly. It has to look exactly like this (any variable name):

    // INLINE ASM: Havok timer
    __asm {
        rdtsc
        mov dword ptr [ticks], eax
    }

Files with nothing but that block are scored normally, but listed separately in docs/havok_timer_matches.tsv. They stay
out of the main number.
"""
import re

ASM = re.compile(r'__declspec\s*\(\s*naked\s*\)|\b_?_asm\b|\b_?_emit\b')
TIMER = re.compile(r'//[ \t]*INLINE ASM: Havok timer[ \t]*\r?\n\s*__asm\s*\{\s*rdtsc\s+mov\s+dword\s+ptr\s+\[\w+\]\s*,\s*eax\s*\}')

def kind(text):
    """'' = no inline assembly, 'timer' = only the marked Havok timer, 'asm' = anything else"""
    if not ASM.search(text):
        return ''
    return 'asm' if ASM.search(TIMER.sub('', text)) else 'timer'
