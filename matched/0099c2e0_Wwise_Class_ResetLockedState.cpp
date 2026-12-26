// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 0099c2e0
// STATUS: MATCH (COMPILER 1310)
// DOES: [Audio] Closes the part of the sound engine that starts sounds: shuts the mixer down and frees the lists of instances and orders.
// NAME: Wwise::Renderer_Term
struct _RTL_CRITICAL_SECTION;
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(_RTL_CRITICAL_SECTION*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(_RTL_CRITICAL_SECTION*);
extern char g_lock[0x18];
extern int g_a;
extern int g_b;
extern int g_c;
void ShutdownEngine();
void WwiseFree();
struct Pool1 { void FreeAllBlocks(); };
struct Pool2 { void Destroy(); };
struct Pool3 { void FreeAll(); };
extern Pool1 g_pool1;
extern Pool2 g_pool2;
extern Pool3 g_pool3;
int ResetLockedState() {
    EnterCriticalSection((_RTL_CRITICAL_SECTION*)g_lock);
    ShutdownEngine();
    WwiseFree();
    g_a = 0;
    g_b = 0;
    g_c = 0;
    g_pool1.FreeAllBlocks();
    g_pool2.Destroy();
    g_pool3.FreeAll();
    LeaveCriticalSection((_RTL_CRITICAL_SECTION*)g_lock);
    return 1;
}
