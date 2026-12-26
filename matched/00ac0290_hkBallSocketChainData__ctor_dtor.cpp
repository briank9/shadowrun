// FUNCTION: 0x00ac0290
// STATUS: MATCH (100.0%)
// DOES: [Physics] Constructor of a hkBallSocketChainData that was loaded from a file: sets the vtable and connects its bridge atom to it.
// NAME: hkBallSocketChainData_ctorFinish_00ac0290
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
struct hkBallSocketChainData : public hkReferencedObject {
    int pad8;
    Child m_child;
    hkBallSocketChainData(int dummy);
};
hkBallSocketChainData::hkBallSocketChainData(int dummy) : hkReferencedObject(dummy), m_child(this) {
}
