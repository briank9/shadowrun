// STATUS: 8.2% original keeps fn pointer in edi and 0xffff in ebx; calls through the global are not reproduced
typedef int (__cdecl *PF)(int, int);
extern PF g_fn_198b58c;
extern char g_k0, g_k1, g_k2, g_k3, g_k4;
// FUNCTION: 004720d0
int Fn_004720d0(int* p) {
    int r = 0xffff;
    if (g_fn_198b58c(*p, (int)&g_k0) == 0) return 1;
    if (g_fn_198b58c(*p, (int)&g_k1) == 0) return 2;
    if (g_fn_198b58c(*p, (int)&g_k2) == 0) return 4;
    if (g_fn_198b58c(*p, (int)&g_k3) != 0) { int v = *p; g_fn_198b58c(v, (int)&g_k4); }
    return r;
}
