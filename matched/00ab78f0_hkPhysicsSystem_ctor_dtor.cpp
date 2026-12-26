// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Constructor of an empty physics system (a collection of bodies, constraints, actions and phantoms), marked as active.
// NAME: hkPhysicsSystem_ctor_00ab78f0
struct hkArray {
    void* m_data;
    int m_size;
    int m_capacityAndFlags;
    hkArray() : m_data(0), m_size(0), m_capacityAndFlags(0x80000000) {}
};
struct hkReferencedObject {
    unsigned short m_memSizeAndFlags;
    short m_referenceCount;
    hkReferencedObject() : m_referenceCount(1) {}
    virtual ~hkReferencedObject() {}
};
struct hkPhysicsSystem : hkReferencedObject {
    hkArray m_rigidBodies;
    hkArray m_constraints;
    hkArray m_actions;
    hkArray m_phantoms;
    void* m_name;
    int m_userData;
    bool m_active;
    hkPhysicsSystem();
};

// FUNCTION: 00ab78f0 ??0hkPhysicsSystem@@QAE@XZ
hkPhysicsSystem::hkPhysicsSystem()
    : m_name(0), m_userData(0), m_active(true) {}
