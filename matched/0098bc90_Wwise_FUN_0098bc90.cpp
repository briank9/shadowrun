// STATUS: MATCH
// FUNCTION: 0x0098bc90
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Passes four values on to the environment effects, which create and register an effect; fails when there are none.
// NAME: Wwise::SoundEngine_CreateEnvironmentEffect

struct Mgr {
    int Func(int, int, int, int);
};
extern Mgr* g_mgr;
int Wrapper(int a, int b, int c, int d) {
    if (!g_mgr) return 2;
    return g_mgr->Func(a, b, c, d);
}
