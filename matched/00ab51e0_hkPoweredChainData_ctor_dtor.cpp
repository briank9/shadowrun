// STATUS: MATCH
// FLAGS: /O2 /Gy /EHs-c-
// DOES: [Physics] Completes a hkPoweredChainData loaded from a file: runs its loading constructor in place; null is allowed.
// NAME: hkPoweredChainData_FinishLoaded_00ab51e0
struct hkRefBase_00ab51e0 {
    short pad_4;
    short m_6;
    virtual ~hkRefBase_00ab51e0();
    hkRefBase_00ab51e0(int) : m_6(1) {}
};
struct Member_00ab51e0 {
    int pad0; int pad4; int m_8;
    Member_00ab51e0(void* owner) {
        init(m_8);
        init(owner);
    }
    void init(int x);
    void init(void* p);
};
struct hkPoweredChainData : hkRefBase_00ab51e0 {
    int pad_8;
    Member_00ab51e0 m_c;
    virtual ~hkPoweredChainData();
    hkPoweredChainData(int f) : hkRefBase_00ab51e0(f), m_c(this) {}
};
inline void* operator new(unsigned int, void* p) { return p; }
inline void operator delete(void*, void*) {}

// FUNCTION: 00ab51e0 ?finish_hkPoweredChainData@@YAXPAX@Z
void __cdecl finish_hkPoweredChainData(void* p)
{
    if (p)
        new (p) hkPoweredChainData(0);
}
