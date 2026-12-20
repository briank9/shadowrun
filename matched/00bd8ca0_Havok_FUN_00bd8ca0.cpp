// STATUS: 95.5% only scratch-register rotation (eax/ecx/edx) in the "#" prefix block differs
// FLAGS: /O2 /Gy /GS-
// Havok: hkDefaultError-style message reporter: skip tags in the filter table, optionally prefix with a counter, write the formatted text.
struct hkSubStreamWriter { int write(const void* buf, int nbytes); };            // 0xa4a750
int Str_CompareOrdinal(const char* a, const char* b);                           // 0xa4de70 (cdecl)
int hkString_sprintf(char* buf, const char* fmt, ...);                          // 0xa4de50
int hkString_vsnprintf(char* buf, int n, const char* fmt, char* va);            // 0xa4de20
int Str_CountChars(const char* s);                                              // 0xa4e000
struct FilterEntry { char name[0x20]; };
struct Reporter {
    char pad_0[8];
    hkSubStreamWriter* out;     // +8
    int counter;                // +0xc
    FilterEntry* filters;       // +0x10
    int numFilters;             // +0x14
};

// FUNCTION: 00bd8ca0
void __cdecl Report(Reporter* r, const char* tag, const char* fmt, ...)
{
    char buf[0x400];
    for (int i = 0; i < r->numFilters; i++) {
        if (Str_CompareOrdinal((r->filters ? r->filters : r->filters)[i].name, tag) == 0) return;
    }
    r->counter++;
    if (r->counter == 0x803) r->counter = r->counter;
    if (r->out) {
        char* va = (char*)&fmt + sizeof(fmt);
        if (fmt[0] == '#') {
            hkString_sprintf(buf, "%d", r->counter);
            r->out->write(buf, Str_CountChars(buf));
            hkString_vsnprintf(buf, 0x400, (fmt ? fmt : fmt) + 1, va);
        } else {
            hkString_vsnprintf(buf, 0x400, fmt, va);
        }
        r->out->write(buf, Str_CountChars(buf));
    }
}
