// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 0x009c7eb0
// STATUS: MATCH

struct IObj {
    virtual void V0();
    virtual void V1();
    virtual void V2();
};

extern IObj* g_p;

void Wwise_Global_CallVf8() {
    g_p->V2();
}
