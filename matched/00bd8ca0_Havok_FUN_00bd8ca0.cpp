// STATUS: MATCH with filler (marked). Without the self-assign: 42.0% (the target really has cmp 0x803 / jne / store; likely a stripped debug-break hook).
// DOES: [Havok] Writes a formatted report message to an output stream, unless its tag is in the filter list; counts the messages and puts the number in front when the text starts with "#".
// FLAGS: /O2 /Gy /GS-
// Havok: hkDefaultError-style message reporter: skip tags in the filter table, optionally prefix with a counter, write the formatted text.
int Str_CompareOrdinal(const char* a, const char* b);                           // 0xa4de70 (cdecl)
int hkString_sprintf(char* buf, const char* fmt, ...);                          // 0xa4de50
int hkString_vsnprintf(char* buf, int n, const char* fmt, char* va);            // 0xa4de20
int Str_CountChars(const char* s);                                              // 0xa4e000
struct hkSubStreamWriter { int write(const void* buf, int nbytes); };            // 0xa4a750
struct FilterEntry { char name[0x20]; };
struct Reporter {
    char pad_0[8];
    hkSubStreamWriter* out;     // +8
    int counter;                // +0xc
    FilterEntry* filters;       // +0x10
    int numFilters;             // +0x14
};
#include <stdarg.h>
// FUNCTION: 00bd8ca0
void __cdecl Report(Reporter* r, const char* tag, const char* fmt, ...)
{
    char buf[0x400];
    for (int i = 0; i < r->numFilters; i++) { const FilterEntry& f = r->filters[i]; if (!Str_CompareOrdinal(f.name, tag)) return; }
    // FILLER: self-assign when counter hits 0x803 reproduces the target's cmp/jne/store (probably a stripped breakpoint-on-count hook).
    r->counter++; if (r->counter == 0x803) r->counter = r->counter;
    if (r->out) {
        va_list va; va_start(va, fmt);
        if (fmt[0] == '#') {
            hkString_sprintf(buf, "%4i\t\t", r->counter);
            r->out->write(buf, Str_CountChars(buf));
            hkString_vsnprintf(buf, 0x400, fmt + 1, va);
        } else {
            hkString_vsnprintf(buf, 0x400, fmt, va);
        }
        r->out->write(buf, Str_CountChars(buf));
    }
}
