// STATUS: MATCH
// DOES: [Rendering] Tells a waiting thread that the graphics device was lost and gives it a moment to react.
// NAME: RenderDevice_SignalLost
extern "C" {
__declspec(dllimport) void __stdcall Sleep(unsigned);
__declspec(dllimport) long __stdcall InterlockedDecrement(volatile long*);
__declspec(dllimport) int __stdcall SetEvent(void*);
}
extern void* g_event;
extern long g_count;

struct Sync {
    void SetFlags(unsigned flags);
    void ClearFlags(unsigned flags);
    void SignalEventYield();
};

// FUNCTION: 0070c5e0
void Sync::SignalEventYield() {
    SetFlags(0x200);
    Sleep(8);
    if (g_event) {
        InterlockedDecrement(&g_count);
        SetEvent(g_event);
    }
    Sleep(8);
    ClearFlags(0x200);
}
