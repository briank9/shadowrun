// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 0x00a0e940
// STATUS: MATCH

struct IObj {
    virtual void V0(int a);
};

void Wwise_FUN_00a0e940(int a, IObj* p) {
    p->V0(a);
}
