// STATUS: MATCH
// FUNCTION: 009c0e10
// FLAGS: /O2 /Gy
// DOES: [Audio] Adds what a layer contributes to the values of a sound object: volume, pitch, low-pass filter and bass volume, and the volume from the curve of the crossfade.
// NAME: Wwise::Layer_GetParams
// COMPILER: 1310

struct SoundObj;

struct CurveTable {
    unsigned long m_uC;
    unsigned char pad10[8];
    unsigned char Curve_Evaluate(unsigned long uVal); __forceinline bool IsValid() const { return m_uC != 0; }
};

struct MutedMapItem {
    void* Identifier;
    unsigned long bIsPersistent : 1; unsigned long bIsGeneric : 1; __forceinline MutedMapItem() {} __forceinline MutedMapItem(void* p, bool b) : Identifier(p) { bIsPersistent = b; }
};

struct MutedMap {
    int Table_SetOrPushFlagEntry(MutedMapItem in_key, unsigned char in_val);
};

struct RtpcEntry {
    unsigned long m_uId;
    unsigned char pad4[8];
    CurveTable m_curve;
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

    int Sound_ApplyRtpcByFlags(SoundKey* pKey, SoundParams* pParams, unsigned long uFlags, MutedMap& in_rMutedMap, unsigned long u5);
};

int SoundObj::Sound_ApplyRtpcByFlags(SoundKey* pKey, SoundParams* pParams, unsigned long uFlags, MutedMap& in_rMutedMap, unsigned long u5) {
    const unsigned long uId = pKey->m_uId; RtpcEntry* pEntry = m_pBegin; RtpcEntry* const pEnd = m_pEnd;
    while (pEntry != pEnd && pEntry->m_uId != uId) ++pEntry;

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

    if (m_u24 && pEntry->m_curve.m_uC) {
        CurveTable& curve = pEntry->m_curve;
        unsigned long uCurve; unsigned char bFound = 1;
        if (!g_pRtpcTable->Table_GetValueWithFlag(m_u24, u5, &uCurve, (unsigned char*)&bFound)) {
            bFound = 0; uCurve = m_u28;
        }
        unsigned char cRes = curve.Curve_Evaluate(uCurve);
        if (cRes != 0xff || bFound) {
            MutedMapItem item; item.Identifier = this; item.bIsPersistent = !bFound; item.bIsGeneric = false;
            in_rMutedMap.Table_SetOrPushFlagEntry(item, cRes);
        }
    }
    return 1;
}
