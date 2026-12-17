// STATUS: MATCH
// FUNCTION: 0x009c7ff0
// COMPILER: 1310
// FLAGS: /O2 /Gy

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
