// STATUS: MATCH
// DOES: [Audio] Returns the number of a sound environment by its name, or -1 when there is no list of environments.
// FUNCTION: 0x0098b5b0
// COMPILER: 1310
// FLAGS: /O2 /Gy

struct Mgr {
    unsigned long GetID(const unsigned short* name);
};
extern Mgr* g_mgr;
unsigned long EnvNameToID(const unsigned short* name) {
    if (!g_mgr) return (unsigned long)-1;
    return g_mgr->GetID(name);
}
