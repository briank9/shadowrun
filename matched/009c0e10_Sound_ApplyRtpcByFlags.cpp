// FUNCTION: 009c0e10
// FLAGS: /O2 /Gy
// COMPILER: 1310

struct SoundObj;

struct RtpcEntry {
    unsigned long m_uId;
    unsigned char pad4[8];
    unsigned long m_uC;
    unsigned char pad10[8];

    char Curve_Evaluate(unsigned long uVal);
};

struct RtpcTable {
    float Lookup_GetFloatForPair(SoundObj* pObj, int nIdx, unsigned long uKey);
    char Table_GetValueWithFlag(unsigned long u24, unsigned long uKey, unsigned long* pOut, unsigned char* pFlag);
};

extern RtpcTable* g_pRtpcTable; // 0x195ae4c

struct SoundKey {
    unsigned char pad0[0xc];
    unsigned long m_uId;
};

struct SoundParams {
    float m_fVol;
    float m_fHPF;
    long m_nPitch;
    float m_fLPF;
};

struct SoundObj {
    unsigned char pad0[0x14];
    RtpcEntry* m_pBegin;
    RtpcEntry* m_pEnd;
    unsigned char m_uMask;
    unsigned char pad1d[7];
    unsigned long m_u24;
    unsigned long m_u28;

    void Table_SetOrPushFlagEntry(SoundObj* pObj, unsigned long uFlags, unsigned long uVal);
    int Sound_ApplyRtpcByFlags(SoundKey* pKey, SoundParams* pParams, unsigned long uFlags, unsigned long u4, unsigned long u5);
};

int SoundObj::Sound_ApplyRtpcByFlags(SoundKey* pKey, SoundParams* pParams, unsigned long uFlags, unsigned long u4, unsigned long u5) {
    RtpcEntry* pEntry = m_pBegin;
    while (pEntry != m_pEnd && pEntry->m_uId != pKey->m_uId) {
        ++pEntry;
    }

    if ((uFlags & 1) && (m_uMask & 1)) {
        pParams->m_fVol += g_pRtpcTable->Lookup_GetFloatForPair(this, 0, u5);
    }
    if ((uFlags & 4) && (m_uMask & 4)) {
        pParams->m_nPitch += (long)g_pRtpcTable->Lookup_GetFloatForPair(this, 2, u5);
    }
    if ((uFlags & 0x2000) && (m_uMask & 8)) {
        pParams->m_fLPF += g_pRtpcTable->Lookup_GetFloatForPair(this, 3, u5);
    }
    if ((uFlags & 0x4000) && (m_uMask & 2)) {
        pParams->m_fHPF += g_pRtpcTable->Lookup_GetFloatForPair(this, 1, u5);
    }

    if (m_u24 && pEntry->m_uC) {
        unsigned char bFound = 1;
        unsigned long uCurve = 0;
        if (!g_pRtpcTable->Table_GetValueWithFlag(m_u24, u5, &uCurve, &bFound)) {
            uCurve = m_u28;
            bFound = 0;
        }
        char cRes = pEntry->Curve_Evaluate(uCurve);
        if (cRes != -1 || bFound) {
            unsigned long uOut = 0;
            uOut = (uOut & ~3) | (!bFound ? 1 : 0);
            Table_SetOrPushFlagEntry(this, uOut, (unsigned char)cRes);
        }
    }
    return 1;
}
