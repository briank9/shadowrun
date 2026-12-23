// STATUS: MATCH
// FUNCTION: 0x00ab4500
// FLAGS: /O2 /Gy /EHs-c- /GS-
// DOES: [Physics] Sets up a sliding (prismatic) joint: identity frames, no friction, no motor and unlimited travel.
// NOTE: the named reference for the friction store is a no-code knob that keeps the store order.
// Stock Havok source: hkpPrismaticConstraintData.
struct hkVector4 {
    float x, y, z, w;
    __forceinline float& operator()(int i) { return (&x)[i]; }
    __forceinline void setZero4() { x = 0.0f; y = 0.0f; z = 0.0f; w = 0.0f; }
    __forceinline void set(float a, float b, float c, float d) { x = a; y = b; z = c; w = d; }
};
struct hkRotation {
    hkVector4 m_col0, m_col1, m_col2;
    __forceinline void setIdentity() {
        m_col0.setZero4();
        m_col1.setZero4();
        m_col2.setZero4();
        m_col0(0) = 1.0f;
        m_col1(1) = 1.0f;
        m_col2(2) = 1.0f;
    }
};
struct hkTransform {
    hkRotation m_rotation;
    hkVector4 m_translation;
    __forceinline void setIdentity() {
        m_rotation.setIdentity();
        m_translation.w = 0.0f; m_translation.z = 0.0f; m_translation.y = 0.0f; m_translation.x = 0.0f;
    }
};
struct hkReferencedObject {
    unsigned short m_memSizeAndFlags;
    short m_referenceCount;
    hkReferencedObject() : m_referenceCount(1) {}
    virtual ~hkReferencedObject() {}
};
struct hkConstraintData : hkReferencedObject {
    unsigned int m_userData;
    hkConstraintData() : m_userData(0) {}
};

struct hkPrismaticAtoms {
    // hkSetLocalTransformsConstraintAtom
    unsigned short m_transformsType;
    __declspec(align(16)) hkTransform m_transformA;             // 0x20 in the constraint
    hkTransform m_transformB;             // 0x60
    // hkLinMotorConstraintAtom, 0xa0
    unsigned short m_motorType;
    unsigned char m_motorIsEnabled, m_motorAxis;
    unsigned short m_initializedOffset, m_previousTargetPositionOffset;
    float m_targetPosition;
    void* m_motor;
    // hkLinFrictionConstraintAtom, 0xb0
    unsigned short m_frictionType;
    unsigned char m_frictionIsEnabled, m_frictionAxis;
    float m_maxFrictionForce;
    // hkAngConstraintAtom, 0xb8
    unsigned short m_angType;
    unsigned char m_firstConstrainedAxis, m_numConstrainedAxes;
    // hkLinConstraintAtom x2, 0xbc
    unsigned short m_lin0Type;
    unsigned char m_lin0Axis;
    unsigned short m_lin1Type;
    unsigned char m_lin1Axis;
    // hkLinLimitConstraintAtom, 0xc4
    unsigned short m_limitType;
    unsigned char m_limitAxis;
    float m_min, m_max;
    hkPrismaticAtoms();
};
struct hkPrismaticConstraintData : hkConstraintData {
    __declspec(align(16)) hkPrismaticAtoms m_atoms;
    hkPrismaticConstraintData();
};

hkPrismaticConstraintData::hkPrismaticConstraintData() {
    m_atoms.m_transformA.setIdentity();
    m_atoms.m_transformB.setIdentity();
    m_atoms.m_limitAxis = 0;
    m_atoms.m_frictionAxis = 0;
    m_atoms.m_min = -3.40282e+38f;
    m_atoms.m_max = 3.40282e+38f;
    { float& friction = m_atoms.m_maxFrictionForce; friction = 0.0f; }
    m_atoms.m_motorIsEnabled = false;
    m_atoms.m_motor = 0;
    m_atoms.m_targetPosition = 0.0f;
    m_atoms.m_motorAxis = 0;
    m_atoms.m_firstConstrainedAxis = 0;
    m_atoms.m_initializedOffset = 0x40;
    m_atoms.m_previousTargetPositionOffset = 0x44;
    m_atoms.m_numConstrainedAxes = 3;
    m_atoms.m_lin0Axis = 1;
    m_atoms.m_lin1Axis = 2;
}
