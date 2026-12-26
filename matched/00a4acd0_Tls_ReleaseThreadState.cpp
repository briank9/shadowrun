// STATUS: MATCH
// DOES: [Debug] Frees the buffer and the time measurement record of this thread.
// NAME: hkMonitorStream_QuitThread
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long slot);
extern "C" __declspec(dllimport) int __stdcall TlsSetValue(unsigned long slot, void* value);
extern unsigned long g_heapSlot, g_threadSlot;
void FreeWithAllocator(void* ptr);

struct Heap { void FreeWithPoison(void* ptr); };
struct ThreadState {
    void* data;
    char pad[12];
    bool owned;
};

// FUNCTION: 00a4acd0
void Tls_ReleaseThreadState(ThreadState* state) {
    void* ptr = state->data;
    if (ptr && state->owned)
    {
        Heap* heap = static_cast<Heap*>(TlsGetValue(g_heapSlot));
        heap->FreeWithPoison(ptr);
    }
    FreeWithAllocator(TlsGetValue(g_threadSlot));
    TlsSetValue(g_threadSlot, 0);
}
