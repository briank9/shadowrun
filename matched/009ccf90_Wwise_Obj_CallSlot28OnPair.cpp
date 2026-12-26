// STATUS: MATCH (cl 13.10)
// FUNCTION: 0x009ccf90
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Calls virtual function 4 of the first processing step of both sounds of a voice.
// NAME: Wwise::Voice_ForwardSlot04

struct Sub {
    virtual void Vf0() = 0;
    virtual void Vf1() = 0;
    virtual void Vf2() = 0;
    virtual void Vf3() = 0;
    virtual void Vf4() = 0;
    virtual void Vf5() = 0;
    virtual void Vf6() = 0;
    virtual void Vf7() = 0;
    virtual void Vf8() = 0;
    virtual void Vf9() = 0;
    virtual void Vf10() = 0;
};

struct Slot {
    Sub* pSub;
    int pad[5];
};

struct Obj {
    int pad[3];
    Slot m_slots[2];

    void CallPair();
};

void Obj::CallPair() {
    for (int i = 0; i < 2; ++i) {
        Slot s = m_slots[i];
        if (s.pSub)
            s.pSub->Vf10();
    }
}
