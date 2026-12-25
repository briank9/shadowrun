// STATUS: MATCH
// DOES: [Core] Destroys a job list of worker threads: closes its two events and its lock and frees its memory.
typedef int (__stdcall* CloseFn)(void* h);
extern CloseFn g_closefn;                 // 0x198b244
extern "C" __declspec(dllimport) void __stdcall DeleteCriticalSection(void* cs);
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
extern void* DAT_011e86d8;

struct Event {
    void* h0;
    void* h1;
    void* buf;
    char pad_0c[0x14];
    char cs[0x18];                        // +0x20
    void DestroyWithCS();
};

// FUNCTION: 004806e0
void Event::DestroyWithCS() {
    CloseFn close = g_closefn;
    if (h1 != 0) close(h1);
    close(h0);
    DeleteCriticalSection(cs);
    if (buf != 0) Mem_FreeOrRelease(buf, DAT_011e86d8);
}
