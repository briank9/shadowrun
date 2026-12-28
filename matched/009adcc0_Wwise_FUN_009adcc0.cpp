// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Adds a sound to the play list of a container, with its weight, and forgets what was played; a sound that is already there is refused (0x23) in one of the modes.
// NAME: Wwise::RanSeqCntr_AddToPlaylist_009adcc0
// FUNCTION: 009adcc0
struct Sub {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual int v14(void* a, unsigned char b);
    virtual void v18();
    virtual void v1c();
    virtual bool v20(void* a);
};

struct Obj {
    unsigned char pad00[0xac];
    Sub* m_pSub;          // +0xac
    unsigned char padb0[0x34];
    unsigned long m_bits; // +0xe4
    unsigned char m_flag; // +0xe8

    void OnSuccess();
    int Wwise_FUN_009adcc0(void* a, unsigned char b);
};

int Obj::Wwise_FUN_009adcc0(void* a, unsigned char b) {
    if (b != 0x32)
        m_flag |= 1;
    if ((m_bits & 0x1c0) != 0x40 && m_pSub->v20(a))
        return 0x23;
    int res = m_pSub->v14(a, b);
    if (res == 1)
        OnSuccess();
    return res;
}
