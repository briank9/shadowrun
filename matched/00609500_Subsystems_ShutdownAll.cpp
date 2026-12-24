// STATUS: MATCH
// DOES: [Physics] Gives back the memory that the physics engine no longer needs, for all its threads.
// NAME: Havok_FreeUnusedMemory
struct CriticalSection { char data[24]; };
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(CriticalSection*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(CriticalSection*);
struct Service {
    virtual void vf00() = 0;
    virtual void vf01() = 0;
    virtual void vf02() = 0;
    virtual void Shutdown() = 0;
};
struct Manager {
    virtual void vf00() = 0;
    virtual void vf01() = 0;
    virtual void vf02() = 0;
    virtual void vf03() = 0;
    virtual void vf04() = 0;
    virtual void vf05() = 0;
    virtual void vf06() = 0;
    virtual void vf07() = 0;
    virtual void vf08() = 0;
    virtual void Stop() = 0;
};
extern Manager* g_manager;
extern CriticalSection g_lock;
extern Service* g_services[10];
extern Service* g_extra;

// FUNCTION: 00609500
void ShutdownAll() {
    g_manager->Stop();
    EnterCriticalSection(&g_lock);
    for (int i = 0; i < 10; ++i)
        if (g_services[i]) g_services[i]->Shutdown();
    LeaveCriticalSection(&g_lock);
    if (g_extra) g_extra->Shutdown();
}
