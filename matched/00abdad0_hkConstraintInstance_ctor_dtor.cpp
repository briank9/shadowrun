// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Constructor of an empty constraint with a priority.
// NAME: hkConstraintInstance_ctorPriority
struct hkReferencedObject {
    unsigned short m_memSizeAndFlags;
    short m_referenceCount;
    virtual void vf00();
    hkReferencedObject() : m_referenceCount(1) {}
};
struct hkConstraintInstance : hkReferencedObject {
    int m_f08;
    int m_f0c;
    int m_f10;
    int m_f14;
    int m_f18;
    unsigned char m_priority;
    unsigned char m_f1d;
    int m_f20;
    int m_f24;
    int m_f28;
    hkConstraintInstance(unsigned char priority);
};
// FUNCTION: 00abdad0
hkConstraintInstance::hkConstraintInstance(unsigned char priority)
    : m_f08(0), m_f10(0), m_priority(priority), m_f1d(0), m_f20(0), m_f24(0), m_f28(0) {
}
