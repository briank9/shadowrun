// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Changes a setting of the effect of a sound object and passes it on to the playing sounds; returns 0x47 when the effect is worked in already.
// NAME: Wwise::Node_SetEffectParam
struct Sub {
    virtual int vf0(int a, int b, int c);
};

struct Dispatch {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void vf70(int p0, int p2, int p3, int p4);
    char pad_4[0x48];
    Sub* m_pSub;
    char pad_50[0xc];
    unsigned char m_flags;
    int CheckFlagAndForwardVf70(int p0, int p1, int p2, int p3, int p4);
};

// FUNCTION: 009b9a90
int Dispatch::CheckFlagAndForwardVf70(int p0, int p1, int p2, int p3, int p4) {
    if (m_flags & 0x40) return 0x47;
    if (!m_pSub) return 0x1f;
    int r = m_pSub->vf0(p2, p3, p4);
    vf70(p0, p2, p3, p4);
    return r;
}
