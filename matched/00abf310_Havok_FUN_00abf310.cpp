// STATUS: MATCH
// NOTE: volatile here only steers the order of loads and stores; not proven to be in the original.
// FLAGS: /O2 /Oy /Gy /GS- /EHs-c-
// DOES: [Physics] Constructor of a constraint that breaks: wraps another constraint, breaks at 10, and asks it for its sizes.
// NAME: hkBreakableConstraintData_ctor_00abf310
#include <intrin.h>
struct hkBool { char m_bool; __forceinline hkBool(bool b) { m_bool = (char)b; } __forceinline hkBool(const hkBool& o) { m_bool = o.m_bool; } };
struct ConstraintInfo { int m_maxSizeOfSchema; int m_sizeOfSolverResults; };
struct hkReferencedObject {
    virtual ~hkReferencedObject();
    unsigned short m_memSizeAndFlags;
    unsigned short m_referenceCount;
    __forceinline hkReferencedObject() : m_referenceCount(1) {}
    __forceinline void addReference() const { if (m_memSizeAndFlags != 0) const_cast<hkReferencedObject*>(this)->m_referenceCount++; }
};
struct ConstraintData : hkReferencedObject {
    virtual void vf04(); virtual void vf08(); virtual void vf0c();
    virtual void getConstraintInfo(hkBool wantRuntime, ConstraintInfo& info);
};
struct SubBase {
    unsigned short m_type;
    char pad[0xa];
    ConstraintData* m_data;
    unsigned short m_v1;
    unsigned short m_v2;
    float m_r;
    unsigned char m_b1;
    unsigned char m_b2;
    int m_i;
    __forceinline void addRef() { _ReadWriteBarrier(); m_data->addReference(); }
    __forceinline SubBase() { m_type = 1; }
    void init(void* owner);   // 0xad3210
};
extern const float g_one;   // 0xf0df2c
struct __declspec(novtable) hkConstraintDataB : hkReferencedObject { int m_userData; __forceinline hkConstraintDataB() : m_userData(0) {} virtual void w1(); };
struct hkMyObj : hkConstraintDataB {
    SubBase m_sub;
    hkMyObj(ConstraintData* data);
};
static __forceinline void addRef(SubBase& b) { b.m_data->addReference(); }
// FUNCTION: 00abf310
hkMyObj::hkMyObj(ConstraintData* data)
{
     *(volatile float*)&m_sub.m_r = 10.0f; m_sub.m_data = data;
    m_sub.m_b1 = 0;
    m_sub.m_i = 0;
    *(volatile unsigned char*)&m_sub.m_b2 = 0;
    (*(volatile SubBase*)&m_sub).m_data->addReference();
    ConstraintInfo info;
    m_sub.m_data->getConstraintInfo(hkBool(true), info);
    m_sub.m_v1 = (unsigned short)info.m_maxSizeOfSchema; m_sub.m_v2 = (unsigned short)info.m_sizeOfSolverResults;
    m_sub.init(this);
}
