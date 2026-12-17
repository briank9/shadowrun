// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 0x0098b900
// STATUS: MATCH

struct Mgr {
    int Call(int a, int b);
};

extern Mgr* g_mgr;

int __cdecl Wwise_FUN_0098b900(int a, int b) {
    if (g_mgr) {
        return g_mgr->Call(a, b);
    }
    return 2;
}
