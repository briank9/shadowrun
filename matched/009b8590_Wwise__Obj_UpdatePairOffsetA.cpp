// STATUS: PARTIAL 29.3%
// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 009b8590
// NAME: Wwise::Obj_UpdatePairOffsetA

struct ShortVal {
    short m_val;
    void ConvertFromFloat(float v); // 0x009b2cf0
};

struct ChildPair {
    unsigned char pad[4];
    float m_a;
    float m_b;
};

struct ObjA {
    unsigned char pad00[0x50];
    short m_50;
    unsigned char pad52[0x2e];
    ChildPair* m_pChild; // +0x80

    bool HasFlag(int flag); // 0x009b9370
    void ApplyDelta(float delta, int a, int b); // 0x009aa660
    bool EnsureChild(); // 0x009b8210
    void UpdatePairOffsetA(float val, float a, float b);
};

static inline void SetShort(ObjA* pObj, short newVal) {
    if (pObj->HasFlag(1)) {
        pObj->ApplyDelta((float)newVal * 0.1f - (float)pObj->m_50 * 0.1f, 0, 0);
    }
    pObj->m_50 = newVal;
}

void ObjA::UpdatePairOffsetA(float val, float a, float b) {
    ShortVal sv;
    sv.m_val = 0;
    sv.ConvertFromFloat(val);
    SetShort(this, sv.m_val);
    if (a != 0.0f || b != 0.0f || m_pChild != 0) {
        if (EnsureChild()) {
            m_pChild->m_a = a;
            m_pChild->m_b = b;
        }
    }
}
