// STATUS: MATCH
// DOES: [HUD] Closes the package with the HUD files for the present resolution.
// NAME: HudRenderer::ClosePackage
struct CriticalSection { char data[24]; };
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(CriticalSection*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(CriticalSection*);
struct Guard {
    CriticalSection* cs;
    Guard(CriticalSection* c) : cs(c) { EnterCriticalSection(cs); }
    ~Guard() { LeaveCriticalSection(cs); }
};
struct Manager {
    int pad;
    CriticalSection cs;
    void Release(void*);
};
extern Manager* g_manager;
struct Lock {
    char pad[0x10];
    void* handle;
    void ReleaseHandle();
};

// FUNCTION: 006f7680
void Lock::ReleaseHandle() {
    if (handle) {
        Guard guard(&g_manager->cs);
        g_manager->Release(handle);
        handle = 0;
    }
}
