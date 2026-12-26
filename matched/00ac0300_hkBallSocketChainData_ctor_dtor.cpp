// STATUS: MATCH
// FLAGS: /O2 /Gy /EHs-c-
// DOES: [Physics] Completes a hkBallSocketChainData loaded from a file: runs its loading constructor in place; null is allowed.
// NAME: hkBallSocketChainData_FinishLoaded_00ac0300
struct hkRefBase_00ac0300 {
    short pad_4;
    short m_6;
    virtual ~hkRefBase_00ac0300();
    hkRefBase_00ac0300(int) : m_6(1) {}
};
struct Member_00ac0300 {
    int pad0; int pad4; int m_8;
    Member_00ac0300(void* owner) {
        init(m_8);
        init(owner);
    }
    void init(int x);
    void init(void* p);
};
struct hkBallSocketChainData : hkRefBase_00ac0300 {
    int pad_8;
    Member_00ac0300 m_c;
    virtual ~hkBallSocketChainData();
    hkBallSocketChainData(int f) : hkRefBase_00ac0300(f), m_c(this) {}
};
inline void* operator new(unsigned int, void* p) { return p; }
inline void operator delete(void*, void*) {}

// FUNCTION: 00ac0300 ?finish_hkBallSocketChainData@@YAXPAX@Z
void __cdecl finish_hkBallSocketChainData(void* p)
{
    if (p)
        new (p) hkBallSocketChainData(0);
}
