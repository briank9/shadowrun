// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Destroys a keyframed motion and gives the motion it holds in store back.
// NAME: hkKeyframedRigidMotion_dtor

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

struct hkKeyframedRigidMotion : public hkBaseObject {
    char m_pad04[284];
    hkReferencedObject* m_ref;

    virtual ~hkKeyframedRigidMotion();
};

// FUNCTION: 00ab8c60
hkKeyframedRigidMotion::~hkKeyframedRigidMotion() {
    if (m_ref) {
        m_ref->removeReference();
    }
}
