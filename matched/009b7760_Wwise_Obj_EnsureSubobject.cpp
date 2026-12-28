// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Gives a playing sound its own copy of the positioning settings, with the values that follow game parameters worked out.
// NAME: Wwise::Node_CopyPositioning
// FUNCTION: 009b7760
extern long g_poolId;
void* __cdecl AkMalloc(unsigned long uSize, long poolId);

struct Base {
    Base();
    virtual ~Base();
    void CopyFrom(void* pSrc);
};

struct Derived : public Base {
    unsigned char pad04[0x78];
    int m_extra; // +0x7c (total 0x80)

    void* operator new(unsigned int uSize, long poolId) {
        return AkMalloc(uSize, poolId);
    }

    Derived() : Base(), m_extra(0) {}
};

struct Obj {
    unsigned char pad00[0x7c];
    void* m_pSrc; // +0x7c

    void ApplyFlags(int a, Derived* pSub);
    void Obj_EnsureSubobject(int a, Derived** ppSub, bool bSkipCopy);
};

void Obj::Obj_EnsureSubobject(int a, Derived** ppSub, bool bSkipCopy) {
    if (m_pSrc != 0) {
        if (*ppSub == 0) {
            *ppSub = new (g_poolId) Derived();
            if (*ppSub == 0)
                return;
        }
        if (!bSkipCopy) {
            (*ppSub)->CopyFrom(m_pSrc);
        }
        ApplyFlags(a, *ppSub);
    }
}
