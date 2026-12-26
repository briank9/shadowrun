// STATUS: MATCH (cl 13.10)
// FUNCTION: 0x009b4400
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Works out the volume of a mixer bus: own volume, game value, fade, lowering by other buses and the volume of all buses above it.
// NAME: Wwise::Bus_GetEffectiveVolume

struct Sub20 {
    unsigned char pad00[0x08];
    float f08;
};

struct Sub44 {
    unsigned char pad00[0x28];
    float f28;
};

struct ListNode {
    ListNode* pNext;
    unsigned char pad04[0x10];
    float f14;
};

struct SubObj {
    int GetNibble20();
};

struct Mgr {
    float GetFloatForPair(void* pNode, int a, int b);
};

extern Mgr* g_pMgr;

struct Node {
    virtual void Vf00();
    virtual void Vf04();
    virtual void Vf08();
    virtual void Vf0C();
    virtual void Vf10();
    virtual void Vf14();
    virtual void Vf18();
    virtual void Vf1C();
    virtual void Vf20();
    virtual void Vf24();
    virtual void Vf28();
    virtual void Vf2C();
    virtual void Vf30();
    virtual void Vf34();
    virtual void Vf38();
    virtual void Vf3C();
    virtual void Vf40();
    virtual void Vf44();
    virtual void Vf48();
    virtual void Vf4C();
    virtual void Vf50();
    virtual void Vf54();
    virtual void Vf58();
    virtual void Vf5C();
    virtual void Vf60();
    virtual void Vf64();
    virtual void Vf68();
    virtual void Vf6C();
    virtual void Vf70();
    virtual void Vf74();
    virtual void Vf78();
    virtual void Vf7C();
    virtual void Vf80();
    virtual void Vf84();
    virtual void Vf88();
    virtual void Vf8C();
    virtual void Vf90();
    virtual void Vf94();
    virtual void Vf98();
    virtual void Vf9C();
    virtual void VfA0();
    virtual void VfA4();
    virtual void VfA8();
    virtual void VfAC();
    virtual void VfB0();
    virtual void VfB4();
    virtual void VfB8();
    virtual void VfBC();
    virtual SubObj* VfC0();

    unsigned char pad04[0x10];
    Node* m_p14;
    unsigned char pad18[0x08];
    Sub20* m_p20;
    unsigned char pad24[0x20];
    Sub44* m_p44;
    unsigned char pad48[0x0A];
    short m_s52;
    unsigned char pad54[0x08];
    unsigned char m_b5c;
    unsigned char pad5d[0x03];
    unsigned char m_b60;
    unsigned char pad61[0x37];
    ListNode* m_p98;

    float Node_ComputeTotalWeight();
};

float Node::Node_ComputeTotalWeight() {
    float fVol = 0.0f;
    bool bOverride = false;
    if ((m_b5c & 0x10) && m_p20 != 0) {
        SubObj* pSub = VfC0();
        if (pSub && pSub->GetNibble20() == 1) {
            bOverride = true;
        }
        fVol = m_p20->f08;
    }
    if (!bOverride) {
        fVol += (float)m_s52 * 0.1f;
        if (m_b60 & 2) {
            fVol += g_pMgr->GetFloatForPair(this, 1, 0);
        }
    }
    if (m_p44) {
        fVol += m_p44->f28;
    }
    float fList = 0.0f;
    for (ListNode* p = m_p98; p != 0; p = p->pNext) {
        fList += p->f14;
    }
    fVol += fList;
    if (m_p14) {
        return fVol + m_p14->Node_ComputeTotalWeight();
    }
    return fVol;
}
