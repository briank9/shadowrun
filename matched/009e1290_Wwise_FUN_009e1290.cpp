// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 0x009e1290
// STATUS: MATCH
// DOES: [Audio] Calls virtual function 00 of the second argument with the first argument.
// NAME: Wwise_CallVirtual_00_009e1290

struct IObj {
    virtual void V0(int a);
};

void Wwise_FUN_009e1290(int a, IObj* p) {
    p->V0(a);
}
