// STATUS: MATCH (cl 13.10)
// FUNCTION: 0x009c6000
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Returns the present value of a switch group for a game object (kind 0) or of a state group (kind 1).
// NAME: Wwise::GetSwitchOrState

struct MgrA {
    int CallA(int b, int a);
};

struct MgrB {
    int CallB(int b);
};

extern MgrA* g_pMgrA;
extern MgrB* g_pMgrB;

struct Dispatcher {
    int Dispatch_ByMode(int a, int b, int mode);
};

int Dispatcher::Dispatch_ByMode(int a, int b, int mode) {
    switch (mode) {
    case 0:
        return g_pMgrA->CallA(b, a);
    case 1:
        return g_pMgrB->CallB(b);
    default:
        return -1;
    }
}
