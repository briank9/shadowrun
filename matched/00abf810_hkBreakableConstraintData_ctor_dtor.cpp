// STATUS: MATCH
// FLAGS: /O2 /Gy /EHs-c-
// DOES: [Physics] Completes a hkBreakableConstraintData loaded from a file: runs its loading constructor in place; null is allowed.
// NAME: hkBreakableConstraintData_FinishLoaded_00abf810
struct hkRefBase_00abf810 {
    short pad_4;
    short m_6;
    virtual ~hkRefBase_00abf810();
    hkRefBase_00abf810(int) : m_6(1) {}
};
struct Member_00abf810 {
    int pad0; int pad4; int m_8;
    Member_00abf810(void* owner) {
        init(m_8);
        init(owner);
    }
    void init(int x);
    void init(void* p);
};
struct hkBreakableConstraintData : hkRefBase_00abf810 {
    int pad_8;
    Member_00abf810 m_c;
    virtual ~hkBreakableConstraintData();
    hkBreakableConstraintData(int f) : hkRefBase_00abf810(f), m_c(this) {}
};
inline void* operator new(unsigned int, void* p) { return p; }
inline void operator delete(void*, void*) {}

// FUNCTION: 00abf810 ?finish_hkBreakableConstraintData@@YAXPAX@Z
void __cdecl finish_hkBreakableConstraintData(void* p)
{
    if (p)
        new (p) hkBreakableConstraintData(0);
}
