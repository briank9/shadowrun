// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] If the argument is not zero, calls 00ac2970 on the argument with 1 and sets the vtable 00fe9218 (hkRigidBody) of the argument.
// Havok finish-loaded-object ctor: new (p) hkRigidBody(hkFinishLoadedObjectFlag()) (flag temp built AFTER the placement-new null test;
// a named flag set before new hoists mov eax,1 above the je). Inline derived ctor stores the vftable.
inline void* operator new(unsigned int, void* p) throw() { return p; }
struct hkFinishLoadedObjectFlag { hkFinishLoadedObjectFlag() : m_finishing(1) {} int m_finishing; };
struct hkEntity {
    hkEntity(hkFinishLoadedObjectFlag f) throw();
    virtual ~hkEntity();
    int x;
};
struct hkRigidBody : hkEntity {
    hkRigidBody(hkFinishLoadedObjectFlag f) throw() : hkEntity(f) {}
    virtual ~hkRigidBody();
};

// FUNCTION: 00ab2790
void Finish_00ab2790(void* p) { new (p) hkRigidBody(hkFinishLoadedObjectFlag()); }
