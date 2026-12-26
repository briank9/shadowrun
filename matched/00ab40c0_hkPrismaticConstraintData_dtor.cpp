// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Destroys the data of a sliding constraint and gives its motor back.
// NAME: hkPrismaticConstraintData_dtor

struct hkBaseObject {
    virtual ~hkBaseObject() {}
};

struct hkReferencedObject : public hkBaseObject {
    unsigned short m_memSizeAndFlags;
    short m_referenceCount;

    void removeReference() {
        if (m_memSizeAndFlags != 0) {
            m_referenceCount--;
            if (m_referenceCount == 0) {
                delete this;
            }
        }
    }
};

struct hkPrismaticConstraintData : public hkBaseObject {
    char m_pad04[168];
    hkReferencedObject* m_ref;

    virtual ~hkPrismaticConstraintData();
};

// FUNCTION: 00ab40c0
hkPrismaticConstraintData::~hkPrismaticConstraintData() {
    if (m_ref) {
        m_ref->removeReference();
    }
}
