// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 0x009a9970
// STATUS: MATCH
// DOES: [Audio] Gives up the object at offset 4 of an entry, if there is one.
// NAME: Wwise::ContinuationItem_ReleaseSound

struct IObj {
    virtual void V0();
    virtual void V1();
};

struct Obj {
    int pad;
    IObj* p;
    void CallSlot4IfSet() {
        if (p) {
            p->V1();
        }
    }
};

void (Obj::*g_keep)() = &Obj::CallSlot4IfSet;
