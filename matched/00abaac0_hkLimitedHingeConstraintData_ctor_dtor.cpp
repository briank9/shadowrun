// STATUS: MATCH
// FUNCTION: 0x00abaac0
// FLAGS: /O2 /Gy /EHs-c- /GS-
// DOES: [Physics] Sets up a hinge joint with an angle range: identity frames, range -180 to 180 degrees, no friction and no motor.
// NOTE: the named reference for the friction store is a no-code knob that keeps the store order.
// Stock Havok source: hkpLimitedHingeConstraintData.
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

struct hkLimitedHingeAtoms {
    // hkSetLocalTransformsConstraintAtom
    unsigned short m_transformsType;
    __declspec(align(16)) hkTransform m_transformA;   // 0x20 in the constraint
    hkTransform m_transformB;                         // 0x60
    // hkAngMotorConstraintAtom, 0xa0
    unsigned short m_motorType;
    unsigned char m_motorIsEnabled, m_motorAxis;
    unsigned short m_initializedOffset, m_previousTargetAngleOffset, m_correspondingAngLimitSolverResultOffset;
    float m_targetAngle;
    void* m_motor;
    // hkAngFrictionConstraintAtom, 0xb4
    unsigned short m_frictionType;
    unsigned char m_frictionIsEnabled, m_firstFrictionAxis, m_numFrictionAxes;
    float m_maxFrictionTorque;
    // hkAngLimitConstraintAtom, 0xc0
    unsigned short m_limitType;
    unsigned char m_limitIsEnabled, m_limitAxis;
    float m_minAngle, m_maxAngle, m_angularLimitsTauFactor;
    // hk2dAngConstraintAtom, 0xd0
    unsigned short m_2dAngType;
    unsigned char m_freeRotationAxis;
    hkLimitedHingeAtoms();
};
struct hkLimitedHingeConstraintData : hkConstraintData {
    __declspec(align(16)) hkLimitedHingeAtoms m_atoms;
    hkLimitedHingeConstraintData();
};

hkLimitedHingeConstraintData::hkLimitedHingeConstraintData() {
    m_atoms.m_transformA.setIdentity();
    m_atoms.m_transformB.setIdentity();
    m_atoms.m_minAngle = -3.14159265358979f;
    m_atoms.m_freeRotationAxis = 0;
    m_atoms.m_limitAxis = 0;
    m_atoms.m_maxAngle = 3.14159265358979f;
    m_atoms.m_firstFrictionAxis = 0;
    m_atoms.m_numFrictionAxes = 1;
    m_atoms.m_angularLimitsTauFactor = 1.0f;
    m_atoms.m_initializedOffset = 0x40;
    m_atoms.m_previousTargetAngleOffset = 0x44;
    m_atoms.m_correspondingAngLimitSolverResultOffset = 0x10;
    { float& friction = m_atoms.m_maxFrictionTorque; friction = 0.0f; }
    m_atoms.m_motorIsEnabled = false;
    m_atoms.m_motor = 0;
    m_atoms.m_targetAngle = 0.0f;
    m_atoms.m_motorAxis = 0;
}
