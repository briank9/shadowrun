// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 0x00a06c00
// STATUS: MATCH

struct IObj {
    virtual void V0(int a);
};

void Wwise_FUN_00a06c00(int a, IObj* p) {
    p->V0(a);
}
