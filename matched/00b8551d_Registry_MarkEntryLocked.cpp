// STATUS: 60.3% success block placed before the shared Leave epilogue (original jumps back to it)
// FLAGS: /O1 /Gy
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void* cs);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void* cs);

struct RegEntry {
    char pad_0[0x10];
    unsigned flags;
};

extern int g_regCriticalSection;
RegEntry* __stdcall Registry_FindEntry(int a, int b);

// FUNCTION: 00b8551d
int __stdcall Registry_MarkEntryLocked(int a, int b)
{
    void* cs = &g_regCriticalSection;
    int hr;
    EnterCriticalSection(cs);
    RegEntry* e = Registry_FindEntry(a, b);
    if (e == 0) {
        hr = 0x80070057;
    } else {
        e->flags |= 1;
        hr = 0;
    }
    LeaveCriticalSection(cs);
    return hr;
}
