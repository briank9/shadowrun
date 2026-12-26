// FUNCTION: 0x00ab8f50
// STATUS: MATCH (100.0%)
// DOES: [Physics] Constructor of a hkMalleableConstraintData that was loaded from a file: sets the vtable and connects its bridge atom to it.
// NAME: hkMalleableConstraintData_ctorFinish_00ab8f50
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
struct hkMalleableConstraintData : public hkReferencedObject {
    int pad8;
    int padc;
    Child m_child;
    hkMalleableConstraintData(int dummy);
};
hkMalleableConstraintData::hkMalleableConstraintData(int dummy) : hkReferencedObject(dummy), m_child(this) {
}
