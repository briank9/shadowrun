// STATUS: MATCH
// DOES: [App] Shuts the basic parts of the engine down when their last user lets go.
// NAME: EngineBasics_Release
extern "C" __declspec(dllimport) int __stdcall CloseHandle(void*);
extern int g_refCount;
extern void* g_handle;

void w_Ordinal_5017();
void Global_ReleasePair_126deec();
void Shutdown_FreeGlobalCritSec();
void Stub_NoOp();
void Global_ClearFlag14();
void Shutdown_TlsAndBuffer();
void Crypto_ReleaseKeyAndContext();

// FUNCTION: 00674a10
int Subsystems_ReleaseRefcounted() {
    if (--g_refCount == 0) {
        CloseHandle(g_handle);
        g_handle = 0;
        w_Ordinal_5017();
        Global_ReleasePair_126deec();
        Shutdown_FreeGlobalCritSec();
        Stub_NoOp();
        Global_ClearFlag14();
        Shutdown_TlsAndBuffer();
        Crypto_ReleaseKeyAndContext();
    }
    return g_refCount;
}
