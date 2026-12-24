// STATUS: MATCH
// DOES: [Menus] Sets one of the seven lines of the message of the day on the screen of a dedicated server.
// NAME: CDedicatedServerGateway::SetMessageLine
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(volatile long*);
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(volatile long*);
extern void* g_heap;
void __stdcall Mem_FreeOrRelease(void*, void*);
struct WString {
    wchar_t* s;
    void operator=(const WString& src) {
        if (s && !InterlockedDecrement((long*)s - 1))
            Mem_FreeOrRelease((long*)s - 1, g_heap);
        s = src.s;
        if (s)
            InterlockedIncrement((long*)s - 1);
    }
};
struct Slots {
    char pad[0x1dc];
    WString slots[7];
    char reserved[5];
    bool dirty;
    void SetRefAtIndex(const WString&, unsigned);
};

// FUNCTION: 004552a0
void Slots::SetRefAtIndex(const WString& src, unsigned index)
{
    if (index < 7)
        slots[index] = src;
    dirty = true;
}
