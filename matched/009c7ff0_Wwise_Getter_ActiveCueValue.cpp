// STATUS: MATCH
// FUNCTION: 0x009c7ff0
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Returns the settings of the effect on the main bus, or 0 when there is none or it is not in use.
// NAME: Wwise::LEngine_GetMasterEffect

struct Mgr {
    int pad0;
    int state;
    char pad1[0xa8];
    int val;
};
extern Mgr* g_mgr;
int Getter_ActiveCueValue() {
    if (g_mgr && g_mgr->state != 2)
        return g_mgr->val;
    return 0;
}
