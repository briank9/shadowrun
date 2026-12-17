// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
struct Mgr { void fn(void*); };
extern Mgr* g_mgr;
struct S {
    int pad[2];
    void* f_8;
    int fn();
};
// FUNCTION: 009c64f0
int S::fn() {
    if (f_8) {
        g_mgr->fn(f_8);
        f_8 = 0;
    }
    return 1;
}
