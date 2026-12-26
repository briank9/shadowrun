// STATUS: MATCH (cl 13.10)
// FUNCTION: 0x009cc8c0
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Stops all processing steps of a voice, for both sounds that it can hold.
// NAME: Wwise::Voice_StopNodes

struct IObj0 {
    virtual void Vf00();
    virtual void Vf04();
    virtual void Vf08();
    virtual void Vf0c();
    virtual void Vf10();
    virtual void Vf14();
    virtual void Vf18();
    virtual void Vf1c();
    virtual void Vf20();
    virtual void Vf24();
    virtual void Vf28();
    virtual void Vf2c();
};

struct IObj1 {
    virtual void Vf00();
    virtual void Vf04();
    virtual void Vf08(int x);
};

struct IObj2 {
    virtual void Vf00();
    virtual void Vf04();
    virtual void Vf08(int x);
};

struct Obj3 {
    void Release();
};

struct ChannelSlot {
    IObj0* p0;
    IObj1* p1;
    IObj2* p2;
    Obj3* p3;
    int f10;
    int f14;
};

struct ChannelMgr {
    int pad00[3];
    ChannelSlot m_slots[2];

    void Obj_ReleaseChannelSlots();
};

void ChannelMgr::Obj_ReleaseChannelSlots() {
    for (int i = 0; i < 2; ++i) {
        ChannelSlot s = m_slots[i];
        if (s.p0) {
            s.p0->Vf2c();
            if (s.p1) {
                s.p1->Vf08(0);
            }
            if (s.p2) {
                s.p2->Vf08(0);
            }
            if (s.p3) {
                s.p3->Release();
            }
        }
    }
}
