// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 0x009e1360
// STATUS: MATCH

struct IObj {
    virtual void V0(int a);
};

void Wwise_FUN_009e1360(int a, IObj* p) {
    p->V0(a);
}
