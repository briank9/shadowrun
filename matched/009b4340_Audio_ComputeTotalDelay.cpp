// STATUS: MATCH
// FUNCTION: 009b4340
// FLAGS: /O2 /Gy
// DOES: [Audio] Works out the LFE volume of a bus: its own value, those of the sound state, the game parameters, the fades and the lowering by other sounds, plus those of the buses above.
// NAME: Wwise::Bus_GetLFEVolume
// COMPILER: 1310

struct StateVal {
    unsigned long m_0;
    float m_4;
};

struct StateObj {
    int Accessor_GetSignedNibble();
};

struct ExtraObj {
    unsigned char pad[0x24];
    float m_24;
};

struct ModNode {
    ModNode* pNext;
    unsigned long pad[4];
    float m_14;
};

struct DelayNode;

struct RtpcMgr {
    float Lookup_GetFloatForPair(DelayNode* pNode, int a, int b);
};

extern RtpcMgr* g_pRtpcMgr;

struct DelayNode {
    virtual void V0();
    virtual void V1();
    virtual void V2();
    virtual void V3();
    virtual void V4();
    virtual void V5();
    virtual void V6();
    virtual void V7();
    virtual void V8();
    virtual void V9();
    virtual void V10();
    virtual void V11();
    virtual void V12();
    virtual void V13();
    virtual void V14();
    virtual void V15();
    virtual void V16();
    virtual void V17();
    virtual void V18();
    virtual void V19();
    virtual void V20();
    virtual void V21();
    virtual void V22();
    virtual void V23();
    virtual void V24();
    virtual void V25();
    virtual void V26();
    virtual void V27();
    virtual void V28();
    virtual void V29();
    virtual void V30();
    virtual void V31();
    virtual void V32();
    virtual void V33();
    virtual void V34();
    virtual void V35();
    virtual void V36();
    virtual void V37();
    virtual void V38();
    virtual void V39();
    virtual void V40();
    virtual void V41();
    virtual void V42();
    virtual void V43();
    virtual void V44();
    virtual void V45();
    virtual void V46();
    virtual void V47();
    virtual StateObj* V48(); // +0xc0

    unsigned char pad4[0x10];
    DelayNode* m_14;
    unsigned long m_18;
    unsigned long m_1c;
    StateVal* m_20;
    unsigned char pad24[0x20];
    ExtraObj* m_44;
    unsigned char pad48[0x8];
    short m_50;
    unsigned char pad52[0xa];
    unsigned char m_5c;
    unsigned char pad5d[0x3];
    unsigned char m_60;
    unsigned char pad61[0x37];
    ModNode* m_98;

    float Audio_ComputeTotalDelay();
};

float DelayNode::Audio_ComputeTotalDelay() {
    float fVal = 0.0f;
    bool bBypass = false;
    if ((m_5c & 0x10) && m_20) {
        StateObj* pState = V48();
        if (pState && pState->Accessor_GetSignedNibble() == 1) {
            bBypass = true;
        }
        fVal = m_20->m_4;
    }
    if (!bBypass) {
        fVal += (float)m_50 * 0.1f;
        if (m_60 & 1) {
            fVal += g_pRtpcMgr->Lookup_GetFloatForPair(this, 0, 0);
        }
    }
    if (m_44) {
        fVal += m_44->m_24;
    }
    float fMod = 0.0f;
    for (ModNode* p = m_98; p != 0; p = p->pNext) {
        fMod += p->m_14;
    }
    fVal += fMod;
    if (m_14) {
        return fVal + m_14->Audio_ComputeTotalDelay();
    }
    return fVal;
}
