// FUNCTION: 0x00abf390
// STATUS: MATCH (100.0%)
// DOES: [Physics] Constructor of a hkBreakableConstraintData that was loaded from a file: sets the vtable and connects its bridge atom to it.
// NAME: hkBreakableConstraintData_ctorFinish_00abf390
struct Child {
    int pad0;
    int pad1;
    void* m_ptr;
    void Init(void* p);
    Child(void* owner) {
        Init(m_ptr);
        Init(owner);
    }
};
struct hkReferencedObject {
    unsigned short m_memSizeAndFlags;
    short m_referenceCount;
    virtual void vf0();
    hkReferencedObject(int) : m_referenceCount(1) {}
};
struct hkBreakableConstraintData : public hkReferencedObject {
    int pad8;
    Child m_child;
    hkBreakableConstraintData(int dummy);
};
hkBreakableConstraintData::hkBreakableConstraintData(int dummy) : hkReferencedObject(dummy), m_child(this) {
}
