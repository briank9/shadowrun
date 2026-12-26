// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 0x009d2900
// STATUS: MATCH
// DOES: [Audio] Passes a value on to the step before the pitch step (virtual function 5), unless the source has ended; the value 1 also drops the rest of the input.
// NAME: Wwise::PitchNode_ForwardSlot05

struct Sub {
    virtual void V0(); virtual void V1(); virtual void V2();
    virtual void V3(); virtual void V4();
    virtual int V5(int a);
};

struct Obj {
    unsigned char pad0[8];
    Sub* sub;
    unsigned char padC[0x22];
    unsigned short w2e;
    unsigned char pad30[0x40];
    bool b70;
    int Func(int a) {
        if (a == 1) w2e = 0;
        if (!b70) return sub->V5(a);
        return 1;
    }
};

int (Obj::*g_keep)(int) = &Obj::Func;
