// STATUS: MATCH
// FLAGS: /O2 /Gy /EHs-c- /GS-
// DOES: [Physics] Constructor of the limits of a hinge: free axis 0, from -pi to pi, full strength.
// NAME: hkHingeLimitsData_ctor_00abae80
struct hkVector4 {
    float x, y, z, w;
    __forceinline float& operator()(int i) { return (&x)[i]; }
    __forceinline void setZero4() { x = 0.0f; y = 0.0f; z = 0.0f; w = 0.0f; }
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
struct SetLocalRotationsAtom {
    unsigned short m_type;
    __declspec(align(16)) hkRotation m_rotationA;     // 0x20 in the constraint
    hkRotation m_rotationB;                           // 0x50
    __forceinline SetLocalRotationsAtom() : m_type(4) {}
};
struct AngLimitAtom {
    unsigned short m_type;
    unsigned char m_isEnabled, m_limitAxis;
    float m_minAngle, m_maxAngle, m_angularLimitsTauFactor;
    __forceinline AngLimitAtom() : m_type(0xe), m_isEnabled(1) {}
};
struct Ang2dAtom {
    unsigned short m_type;
    unsigned char m_freeRotationAxis;
    __forceinline Ang2dAtom() : m_type(0xc) {}
};
struct Atoms {
    SetLocalRotationsAtom m_rotations;
    AngLimitAtom m_angLimit;
    Ang2dAtom m_2dAng;
    __forceinline Atoms() {}
};
struct hkHingeLimitsData : hkConstraintData {
    __declspec(align(16)) Atoms m_atoms;
    hkHingeLimitsData();
};
// FUNCTION: 00abae80
hkHingeLimitsData::hkHingeLimitsData() {
    m_atoms.m_rotations.m_rotationA.setIdentity();
    m_atoms.m_rotations.m_rotationB.setIdentity();
    m_atoms.m_2dAng.m_freeRotationAxis = 0;
    m_atoms.m_angLimit.m_limitAxis = 0;
    m_atoms.m_angLimit.m_minAngle = -3.14159265358979f;
    m_atoms.m_angLimit.m_maxAngle = 3.14159265358979f;
    m_atoms.m_angLimit.m_angularLimitsTauFactor = 1.0f;
}
