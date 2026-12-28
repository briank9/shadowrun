// STATUS: MATCH
// FUNCTION: 0x0098bcc0
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Changes a setting of an environment effect; fails when the environments do not exist.
// NAME: Wwise::SoundEngine_SetEnvironmentEffectParam

struct Mgr {
    int Func(int, int, int, int);
};
extern Mgr* g_mgr;
int Wrapper(int a, int b, int c, int d) {
    if (!g_mgr) return 2;
    return g_mgr->Func(a, b, c, d);
}
