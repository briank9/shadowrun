// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Destroys the data of a limited hinge and gives its motor back.
// NAME: hkLimitedHingeConstraintData_dtor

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

struct hkLimitedHingeConstraintData : public hkBaseObject {
    char m_pad04[172];
    hkReferencedObject* m_ref;

    virtual ~hkLimitedHingeConstraintData();
};

// FUNCTION: 00aba490
hkLimitedHingeConstraintData::~hkLimitedHingeConstraintData() {
    if (m_ref) {
        m_ref->removeReference();
    }
}
