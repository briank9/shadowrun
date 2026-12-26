// STATUS: 100.0%  (matched)
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Ends the link of a value to a game parameter, clears the mark when it was the last curve for it and works the values out anew.
// NAME: Wwise::Node_UnregisterGameValue
// FUNCTION: 009ba240

struct ChannelHost;

struct StateMgr {
    int Fn(ChannelHost* pHost, unsigned int bitIdx, int a3, bool* pbOut);
};

extern StateMgr* g_pMgr;

struct ChannelHost {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
    virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
    virtual void vfn_40(); // 0x40 = index 16
    virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18();
    virtual void v19(); virtual void v1a(); virtual void v1b(); virtual void v1c();
    virtual void v1d(); virtual void v1e(); virtual void v1f(); virtual void v20();
    virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24();
    virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28();
    virtual void v29(); virtual void v2a(); virtual void v2b(); virtual void v2c();
    virtual void v2d(); virtual void v2e(); virtual void v2f(); virtual void v30();
    virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34();
    virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38();
    virtual void v39(); virtual void v3a(); virtual void v3b(); virtual void v3c();
    virtual void v3d(); virtual void v3e(); virtual void v3f();
    virtual int vfn_100(unsigned int a1, unsigned int bitIdx, int a3); // 0x100 = index 64
    virtual void v41();
    virtual void vfn_108(); // 0x108 = index 66

    char pad04[0x5c];
    unsigned int m_mask60;

    int ClearChannelFlag(unsigned int a1, unsigned int bitIdx, int a3);
};

int ChannelHost::ClearChannelFlag(unsigned int a1, unsigned int bitIdx, int a3) {
    int res = 1;
    if (a1 == (unsigned int)-1) {
        bool bFlag = false;
        if (g_pMgr) {
            res = g_pMgr->Fn(this, bitIdx, a3, &bFlag);
        }
        if (!bFlag) {
            m_mask60 &= ~(1 << bitIdx);
        }
        vfn_40();
        vfn_108();
        return res;
    }
    return vfn_100(a1, bitIdx, a3);
}
