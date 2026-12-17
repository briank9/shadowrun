// STATUS: 36.1% (not yet matched)
extern "C" __declspec(dllimport) void* __stdcall Hk_Imp4046(void* g, int a);
extern void* g_hk4046;
void __cdecl Hk_Fill4046(int* x, int* y, int n);
void* __stdcall Hk_Get4046(int a);
void __cdecl Hk_Link4046(int self, int a);

// FUNCTION: 004046c0
void* __stdcall Hk4046_004046c0(int a) {
    int s0;
    Hk_Imp4046(g_hk4046, a);
    int t0, t1;
    Hk_Fill4046(&t0, &t1, 2);
    void* r = Hk_Get4046(a);
    Hk_Link4046(t0, a);
    return r;
}
