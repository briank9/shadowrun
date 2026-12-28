// STATUS: MATCH
// FUNCTION: 0x0099f8c0
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Constructor of the fade manager: clears its lists and sets the memory pool to "none".
// NAME: Wwise::TransitionMgr_ctor

struct Obj {
    virtual void v0();
    int f4;
    int f8, fc, f10, f14, f18, f1c, f20;
    Obj();
};
Obj::Obj() : f8(0), fc(0), f10(0), f14(0), f18(0), f1c(0), f20(-1) {
    f4 = 0;
}
