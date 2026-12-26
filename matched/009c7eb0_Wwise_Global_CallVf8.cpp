// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 0x009c7eb0
// STATUS: MATCH
// DOES: [Audio] Calls virtual function 02 of the object in the global 0195afc0 (output sink); used by Wwise_Thread_MessageLoopWait.

struct IObj {
    virtual void V0();
    virtual void V1();
    virtual void V2();
};

extern IObj* g_p;

void Wwise_Global_CallVf8() {
    g_p->V2();
}
