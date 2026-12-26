// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [Audio] Passes the call on to the object at offset 8 (its virtual function 4); returns 0 without one.
// NAME: Wwise::VoiceNode_ForwardSlot4_009c7b20
struct WwiseChild {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual int v4(int a);
};

struct WwiseHolder {
    char pad_0[8];
    WwiseChild* child8;
    int Forward(int a);
};

// FUNCTION: 009c7b20
int WwiseHolder::Forward(int a) {
    int r = (int)child8;
    if (child8) return child8->v4(a);
    return r;
}
