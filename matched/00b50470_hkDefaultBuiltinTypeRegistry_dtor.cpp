// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Reflection] Destroys the lists of all built-in classes.
// NAME: hkDefaultBuiltinTypeRegistry_dtor

struct hkBaseObject {
    virtual ~hkBaseObject() {}
};

struct hkReferencedObject : hkBaseObject {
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

struct hkDefaultBuiltinTypeRegistry : hkReferencedObject {
    hkReferencedObject* m_a;
    hkReferencedObject* m_b;
    hkReferencedObject* m_c;

    virtual ~hkDefaultBuiltinTypeRegistry();
};

// FUNCTION: 00b50470
hkDefaultBuiltinTypeRegistry::~hkDefaultBuiltinTypeRegistry() {
    m_a->removeReference();
    m_b->removeReference();
    m_c->removeReference();
}
