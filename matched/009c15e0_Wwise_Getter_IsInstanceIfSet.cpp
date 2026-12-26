// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 0x009c15e0
// STATUS: MATCH
// DOES: [Audio] Tells whether the attached bus is the main bus; no without one.
// NAME: Wwise::NodePtr_IsMasterBus

struct Inner {
    bool Check();
};

struct Obj {
    Inner* p;
    bool Check() {
        if (p) {
            return p->Check();
        }
        return false;
    }
};

bool (Obj::*g_keep)() = &Obj::Check;
