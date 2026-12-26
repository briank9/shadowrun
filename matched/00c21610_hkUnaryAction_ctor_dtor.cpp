// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Constructor of an action for one body; counts one more owner for it.
// NAME: hkUnaryAction_ctor_00c21610
struct hkReferencedObject {
    void addReference();
};
struct hkBaseObject {
    unsigned short m_memSizeAndFlags;
    short m_referenceCount;
    int m_pad0;
    int m_pad1;
    int m_userData;
    int m_pad2;
    hkBaseObject(int userData) : m_referenceCount(1), m_pad0(0), m_pad1(0), m_userData(userData), m_pad2(0) {}
    virtual ~hkBaseObject();
};
struct hkUnaryAction : hkBaseObject {
    hkReferencedObject* m_entity;
    hkUnaryAction(hkReferencedObject* entity, int userData);
};

// FUNCTION: 00c21610
hkUnaryAction::hkUnaryAction(hkReferencedObject* entity, int userData)
    : hkBaseObject(userData), m_entity(entity) {
    if (m_entity)
        m_entity->addReference();
}
