// STATUS: 100.0%  (matched)
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Makes a value of the sound object follow a game parameter and marks that; for a bus effect it is passed to another function.
// NAME: Wwise::Node_RegisterGameValue
// FUNCTION: 0x009ba1a0

struct GlobalMgr {
    void Register(void* pObj, int a2, int a3, int a4, int a5, int a6, int a7, int zero, int v72);
};

extern GlobalMgr* g_pGlobalMgr;

struct ChannelObj {
    virtual void V00(); virtual void V01(); virtual void V02(); virtual void V03();
    virtual void V04(); virtual void V05(); virtual void V06(); virtual void V07();
    virtual void V08(); virtual void V09(); virtual void V10(); virtual void V11();
    virtual void V12(); virtual void V13(); virtual void V14(); virtual void V15();
    virtual void V16(); virtual void V17(); virtual void V18(); virtual void V19();
    virtual void V20(); virtual void V21(); virtual void V22(); virtual void V23();
    virtual void V24(); virtual void V25(); virtual void V26(); virtual void V27();
    virtual void V28(); virtual void V29(); virtual void V30(); virtual void V31();
    virtual void V32(); virtual void V33(); virtual void V34(); virtual void V35();
    virtual void V36(); virtual void V37(); virtual void V38(); virtual void V39();
    virtual void V40(); virtual void V41(); virtual void V42(); virtual void V43();
    virtual void V44(); virtual void V45(); virtual void V46(); virtual void V47();
    virtual void V48(); virtual void V49(); virtual void V50(); virtual void V51();
    virtual void V52(); virtual void V53(); virtual void V54(); virtual void V55();
    virtual void V56(); virtual void V57(); virtual void V58(); virtual void V59();
    virtual void V60(); virtual void V61(); virtual void V62();
    virtual void V63(int a1, int a2, int a3, int a4, int a5, int a6, int a7);
    virtual void V64(); virtual void V65();
    virtual void V66();
    virtual void V67(); virtual void V68(); virtual void V69(); virtual void V70(); virtual void V71();
    virtual int V72();

    unsigned char pad04[0x5c];
    unsigned int m_uFlags60;

    void Class_SetChannelFlag(int a1, int a2, int a3, int a4, int a5, int a6, int a7);
};

void ChannelObj::Class_SetChannelFlag(int a1, int a2, int a3, int a4, int a5, int a6, int a7) {
    if (a1 == -1) {
        m_uFlags60 |= (1 << a3);
        if (g_pGlobalMgr) {
            g_pGlobalMgr->Register(this, a2, a3, a4, a5, a6, a7, 0, V72());
        }
        V66();
    } else {
        V63(a1, a2, a3, a4, a5, a6, a7);
    }
}
