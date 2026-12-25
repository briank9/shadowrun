// STATUS: MATCH (100.0%) Hk_Link4046(t0, t1) instead of (t0, a)
// NAME: Thread_LoaderEntry
// DOES: [Core] Entry of the loader thread: stores its thread data, sets up the physics memory, does the work, and frees the memory again.
// FUNCTION: 004046c0
extern "C" __declspec(dllimport) void* __stdcall Hk_Imp4046(void* g, int a);
extern void* g_hk4046;
void __cdecl Hk_Fill4046(int* x, int* y, int n);
void* __stdcall Hk_Get4046(int a);
void __cdecl Hk_Link4046(int x, int y);
void* __stdcall Hk4046_004046c0(int a) {
    Hk_Imp4046(g_hk4046, a);
    int t0, t1;
    Hk_Fill4046(&t0, &t1, 2);
    void* r = Hk_Get4046(a);
    Hk_Link4046(t0, t1);
    return r;
}
