// STATUS: MATCH
// FLAGS: /O2 /Gy
struct hkReferencedObject {
    void removeReference_00ac1820();
};
struct hkBaseObject {
    virtual ~hkBaseObject() {}
};
struct hkBinaryAction : hkBaseObject {
    int pad[5];
    hkReferencedObject* m_entityA;
    hkReferencedObject* m_entityB;
    virtual ~hkBinaryAction();
};

// FUNCTION: 00c21500
hkBinaryAction::~hkBinaryAction() {
    if (m_entityA) {
        m_entityA->removeReference_00ac1820();
        m_entityA = 0;
    }
    if (m_entityB) {
        m_entityB->removeReference_00ac1820();
        m_entityB = 0;
    }
}
