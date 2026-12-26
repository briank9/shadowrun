// STATUS: MATCH (cl 13.10)
// FUNCTION: 0x009b4150
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Returns the sound effect of a mixer bus with its settings and whether it is switched off.
// NAME: Wwise::Bus_GetFX

struct OutParams {
    int f00;
    int f04;
    int f08;
    bool b0c;
};

struct Parent44 {
    char pad00[0x35];
    bool b35;
};

struct ObjB4;

struct RTPCMgr {
    float GetRTPCConvertedValue(ObjB4* pObj, int paramId, int gameObj);
};

extern RTPCMgr* g_pRTPCMgr;

struct ObjB4 {
    int pad00[3];
    int m_0c;
    char pad10[0x34];
    Parent44* m_pParent44;
    int m_48;
    int m_4c;
    int pad50[3];
    unsigned char m_bits5c_lo : 5;
    unsigned char m_b5 : 1;
    unsigned char m_bits5c_hi : 2;
    char pad5d[3];
    unsigned int m_rtpcMask60;

    int Wwise_FUN_009b4150(OutParams* out_p, int unused);
};

int ObjB4::Wwise_FUN_009b4150(OutParams* out_p, int unused) {
    out_p->f00 = m_48;
    out_p->f08 = m_0c;
    out_p->f04 = m_4c;
    bool b = (m_b5 != 0);
    if (m_48 != -1 && (m_rtpcMask60 & 0x100)) {
        b = (g_pRTPCMgr->GetRTPCConvertedValue(this, 8, 0) != 0.0f);
    } else if (m_pParent44) {
        b = m_pParent44->b35;
    }
    out_p->b0c = b;
    return 1;
}
