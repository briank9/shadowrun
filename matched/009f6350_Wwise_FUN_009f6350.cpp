// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 0x009f6350
// STATUS: MATCH

struct IObj {
    virtual void V0(int a);
};

void Wwise_FUN_009f6350(int a, IObj* p) {
    p->V0(a);
}
