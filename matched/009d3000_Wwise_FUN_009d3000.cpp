// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 0x009d3000
// STATUS: MATCH
// DOES: [Audio] Passes a value on to the step before the effect step (virtual function 5), unless the source has ended.
// NAME: Wwise::FxNode_ForwardSlot05

struct ISub {
    virtual void V0();
    virtual void V1();
    virtual void V2();
    virtual void V3();
    virtual void V4();
    virtual int V5(int a);
};

struct Obj {
    int pad0;
    int pad1;
    ISub* sub;
    int pad3[3];
    unsigned char flag;
    int Call(int a) {
        if (!flag) {
            return sub->V5(a);
        }
        return 1;
    }
};

int (Obj::*g_keep)(int) = &Obj::Call;
