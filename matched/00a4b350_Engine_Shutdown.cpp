// STATUS: MATCH
// DOES: [Physics] Shuts down the base of the physics engine: single objects, thread data and memory objects.
// NAME: hkBaseSystem::quit
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long idx);

struct ThreadObj {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual void Release();   // 0xc
};

extern bool g_initialized;      // 0x195b900
extern bool g_hookActive;       // 0x195b945
extern void (*g_hookShutdown)(); // 0x110ef1c
extern unsigned long g_tlsState; // 0x195b8f8
extern unsigned long g_tlsObj;   // 0x195b754

void Obj_ReleaseListRefs();
void Global_SwapRefcountedPtr(void* p);
void Engine_SetSomething(void* p);
void Tls_ReleaseThreadState(void* p);
void TlsContext_SetRef(void* p);
void Tls_ReleaseSlot();
void Ref_SwapSharedBuffer(void* p);

// FUNCTION: 00a4b350
int Engine_Shutdown()
{
    if (g_initialized == true) {
        Obj_ReleaseListRefs();
        if (g_hookActive && g_hookShutdown) {
            g_hookShutdown();
            g_hookActive = false;
        }
        Global_SwapRefcountedPtr(0);
        Engine_SetSomething(0);
        Tls_ReleaseThreadState(TlsGetValue(g_tlsState));
        ((ThreadObj*)TlsGetValue(g_tlsObj))->Release();
        TlsContext_SetRef(0);
        Tls_ReleaseSlot();
        Ref_SwapSharedBuffer(0);
        g_initialized = false;
    }
    return 0;
}
