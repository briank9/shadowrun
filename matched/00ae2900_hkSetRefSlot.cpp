// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Sets one of the motors of a ragdoll joint; takes a reference to the new one and gives the old one back.
// NAME: hkRagdollConstraintData_setMotor

struct hkBaseObject {
    virtual ~hkBaseObject() {}
};

struct hkReferencedObject : public hkBaseObject {
    unsigned short m_memSizeAndFlags;
    short m_referenceCount;

    void addReference() {
        if (m_memSizeAndFlags != 0) {
            m_referenceCount++;
        }
    }
    void removeReference() {
        if (m_memSizeAndFlags != 0) {
            m_referenceCount--;
            if (m_referenceCount == 0) {
                delete this;
            }
        }
    }
};

struct hkObj {
    char m_pad00[0xe0];
    hkReferencedObject* m_slots[4];

    void setSlot(int idx, hkReferencedObject* p);
};

// FUNCTION: 00ae2900
void hkObj::setSlot(int idx, hkReferencedObject* p) {
    if (p) {
        p->addReference();
    }
    if (m_slots[idx]) {
        m_slots[idx]->removeReference();
    }
    m_slots[idx] = p;
}
