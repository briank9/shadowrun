// STATUS: MATCH
// FLAGS: /O2 /Gy /EHs-c-
// DOES: [Physics] Completes a hkMalleableConstraintData loaded from a file: runs its loading constructor in place; null is allowed.
// NAME: hkMalleableConstraintData_FinishLoaded_00ab8fc0
struct hkRefBase_00ab8fc0 {
    short pad_4;
    short m_6;
    virtual ~hkRefBase_00ab8fc0();
    hkRefBase_00ab8fc0(int) : m_6(1) {}
};
struct Member_00ab8fc0 {
    int pad0; int pad4; int m_8;
    Member_00ab8fc0(void* owner) {
        init(m_8);
        init(owner);
    }
    void init(int x);
    void init(void* p);
};
struct hkMalleableConstraintData : hkRefBase_00ab8fc0 {
    int pad_8; int pad_c;
    Member_00ab8fc0 m_10;
    virtual ~hkMalleableConstraintData();
    hkMalleableConstraintData(int f) : hkRefBase_00ab8fc0(f), m_10(this) {}
};
inline void* operator new(unsigned int, void* p) { return p; }
inline void operator delete(void*, void*) {}

// FUNCTION: 00ab8fc0 ?finish_hkMalleableConstraintData@@YAXPAX@Z
void __cdecl finish_hkMalleableConstraintData(void* p)
{
    if (p)
        new (p) hkMalleableConstraintData(0);
}
