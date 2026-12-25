// STATUS: MATCH (Hk_Link4046 takes t0, t1 as __cdecl)
// DOES: [Core] Entry of a thread that uses the physics engine: stores its thread data, sets up the physics memory, does the work, and frees the memory again.
// FLAGS: /O2 /Gy
extern "C" __declspec(dllimport) void* __stdcall Hk_Imp4046(void* g, int a);
extern void* g_hk4046;
void __cdecl Hk_Fill4046(int* x, int* y, int n);
void* __stdcall Hk_Get4046(int a);
void __cdecl Hk_Link4046(int t0, int t1);

// FUNCTION: 00405620
void* __stdcall Hk4046_00405620(int a) {
    Hk_Imp4046(g_hk4046, a);
    int t0, t1;
    Hk_Fill4046(&t0, &t1, 0);
    void* r = Hk_Get4046(a);
    Hk_Link4046(t0, t1);
    return r;
}
