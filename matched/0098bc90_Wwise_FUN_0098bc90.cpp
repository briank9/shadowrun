// FUNCTION: 0x0098bc90
// COMPILER: 1310
// FLAGS: /O2 /Gy

struct Mgr {
    int Func(int, int, int, int);
};
extern Mgr* g_mgr;
int Wrapper(int a, int b, int c, int d) {
    if (!g_mgr) return 2;
    return g_mgr->Func(a, b, c, d);
}
