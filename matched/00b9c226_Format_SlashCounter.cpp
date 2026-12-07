// STATUS: 34.1% dead zero in esi (xor esi,esi) and this kept in edi in the original; ours uses esi for this
// STATUS: MATCH
// FUNCTION: 00b9c226
struct CounterSrc {
    char pad_0[8];
    int v8;
};

struct SlashCounter {
    int h0;
    CounterSrc* p4;
    wchar_t buf8[0x40];
    void Format();
};

int __stdcall Resource_InvokeChainGetWithOutPtr(int h);
int __cdecl w__vswprintf(wchar_t* buf, const wchar_t* fmt, ...);

void SlashCounter::Format()
{
    w__vswprintf(buf8, L"%d/%d", Resource_InvokeChainGetWithOutPtr(h0) + 1, p4->v8);
}
