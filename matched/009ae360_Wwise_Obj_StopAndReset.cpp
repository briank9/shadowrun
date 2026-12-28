// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Empties the play list of a random or sequence container, forgets what was played and frees its lists.
// NAME: Wwise::RanSeqCntr_Term
struct Sub {
    virtual void v0();
    virtual void v1();
    virtual void Release();
    virtual int v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
};

struct Member {
    void Term();
};

struct Obj {
    char pad_0[0xac];
    Sub* m_pSub;
    Member m_member;
    char pad_b1[0x37];
    unsigned char m_flags;
    void OnReset();
    void StopAndReset();
};

// FUNCTION: 009ae360
void Obj::StopAndReset() {
    if (m_pSub) {
        if (m_pSub->v3()) {
            m_pSub->v7();
            m_flags &= ~1;
            OnReset();
        }
        m_pSub->Release();
    }
    m_member.Term();
}
