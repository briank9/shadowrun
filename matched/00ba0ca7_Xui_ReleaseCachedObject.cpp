// FUNCTION: 00ba0ca7
// FLAGS: /O1 /Gy /GS-
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void*);
extern void __stdcall FreeObj(void* p);
struct Cached {
    void Cleanup();
};
int g_cs;
Cached* g_cached;
void ReleaseCached() {
    EnterCriticalSection(&g_cs);
    g_cached->Cleanup();
    if (g_cached) {
        FreeObj(g_cached);
    }
    g_cached = 0;
    LeaveCriticalSection(&g_cs);
}
