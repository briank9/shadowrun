// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Tells something that follows a game parameter about a new value, in the way its kind asks for: a general notice, the new value of an effect setting, or an update of the layers.
// NAME: Wwise::RTPCMgr_NotifySubscriber_009a49b0
struct Inner_9a49b0 {
    virtual void setParam(unsigned short, float*, int); // +0x00
    virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void f40(); // +0x40
    void fallback();    // 0x009c0060
};
struct Param_9a49b0 {
    Inner_9a49b0* inner; // +0x0
    unsigned short id;   // +0x4
    unsigned short pad;
    int arg8;            // +0x8
    int state;           // +0xc
};
extern float __stdcall EvalParam_9a49b0(Param_9a49b0*, int, int); // 0x009a4730
// FUNCTION: 009a49b0
void __stdcall Wwise_FUN_009a49b0(Param_9a49b0* p)
{
    if (p->state == 2 || p->state == 1) {
        p->inner->f40();
    } else if (p->state == 0) {
        float v = EvalParam_9a49b0(p, p->arg8, -1);
        p->inner->setParam(p->id, &v, 4);
    } else {
        p->inner->fallback();
    }
}
