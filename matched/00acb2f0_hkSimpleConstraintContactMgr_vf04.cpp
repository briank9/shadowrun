// STATUS: MATCH
// FLAGS: /O2 /Gy /GS- /EHs-c-
// NAME: hkpSimpleConstraintContactMgr::removeContactPointImpl
// DOES: [Physics] Removes one contact point between two bodies, tells the listeners, and drops the contact constraint when no points are left.
struct hkpEntity {
    char pad[0x1d4];
    short m_numListeners;       // +0x1d4
};
struct Atom {
    char pad[4];
    unsigned short m_numContactPoints;   // +0x04
    unsigned short m_numReservedContactPoints; // +0x06
};
struct PropsBase { int a, b; };
struct Props2 { int c; };
struct ContactPointProperties : PropsBase, Props2 { int d, e; };  // 0x14
struct hkpContactPointRemovedEvent {
    unsigned short m_contactPointId;           // +0x00
    Props2* m_contactPointProperties;          // +0x04
    hkpEntity* m_entityA;                      // +0x08
    hkpEntity* m_entityB;                      // +0x0c
    int m_10;                                  // +0x10
    void* m_internalContactMgr;                // +0x14
    void* m_constraintOwner;                   // +0x18
};
struct hkpConstraintOwner {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual void removeConstraint(void* c); // 0x0c
};
void __cdecl fireContactPointRemoved(int world, hkpContactPointRemovedEvent& ev);       // 0xacc8c0
void __cdecl fireContactPointRemoved(hkpEntity* e, hkpContactPointRemovedEvent& ev);    // 0xacc380

struct ContactConstraintData {
    char pad[0xc];
    unsigned char* m_idToIndex;  // +0x0c (this + 0x20)
    char pad2[0x18];
    Atom* m_atom;                // +0x28 (this + 0x3c)
    void removeContactPoint(hkpConstraintOwner* owner, unsigned short id);   // 0xade160
    inline ContactPointProperties* getProps(unsigned short id) {
        int index = m_idToIndex[id];
        return (ContactPointProperties*)((char*)m_atom + (m_atom->m_numReservedContactPoints << 5) + 0x30) + index;
    }
};
struct hkSimpleConstraintContactMgr {
    char pad[0x0c];
    int m_world;                  // 0x0c
    int m_10;
    ContactConstraintData m_data; // 0x14
    int m_40;
    char m_constraint[0x14];      // 0x44
    hkpEntity* m_bodyA;           // 0x58
    hkpEntity* m_bodyB;           // 0x5c
    void vf04(unsigned short id, hkpConstraintOwner* owner);
};

// FUNCTION: 00acb2f0
void hkSimpleConstraintContactMgr::vf04(unsigned short id, hkpConstraintOwner* owner) {
    hkpEntity* b = m_bodyB; hkpEntity* a = m_bodyA;
    Props2* q = m_data.getProps(id);
    hkpContactPointRemovedEvent ev;
    ev.m_contactPointProperties = q;
    ev.m_entityB = b;
    ev.m_contactPointId = id;
    ev.m_entityA = a;
    ev.m_internalContactMgr = this;
    ev.m_constraintOwner = owner;
    fireContactPointRemoved(m_world, ev);
    if (a->m_numListeners) fireContactPointRemoved(a, ev);
    if (b->m_numListeners) fireContactPointRemoved(b, ev);
    m_data.removeContactPoint(owner, id);
    if (m_data.m_atom->m_numContactPoints == 0)
        owner->removeConstraint(m_constraint);
}
