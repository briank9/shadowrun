// STATUS: 79.6% (299/299B) volatile hkVector4 prevents DSE; tail store order differs
// FUNCTION: 00abaac0
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy

struct hkVector4 {
    float x, y, z, w;
};

struct hkRotation {
    volatile hkVector4 c0, c1, c2;
    void setIdentity() {
        c0.x = 0.0f; c0.y = 0.0f; c0.z = 0.0f; c0.w = 0.0f;
        c1.x = 0.0f; c1.y = 0.0f; c1.z = 0.0f; c1.w = 0.0f;
        c2.x = 0.0f; c2.y = 0.0f; c2.z = 0.0f; c2.w = 0.0f;
        c0.x = 1.0f;
        c1.y = 1.0f;
        c2.z = 1.0f;
    }
};

struct hkTransform {
    hkRotation rot;
    hkVector4 trans;
    void setIdentity() {
        rot.setIdentity();
        trans.w = 0.0f; trans.z = 0.0f; trans.y = 0.0f; trans.x = 0.0f;
    }
};

struct hkReferencedObject {
    unsigned short m_memSizeAndFlags;
    short m_referenceCount;
    int m_userData;
    hkReferencedObject() : m_referenceCount(1), m_userData(0) {}
    virtual void v00();
};

struct hkAtoms {
    char pad[0x10];
    hkTransform m_transformA;
    hkTransform m_transformB;
    hkAtoms();
};

extern const float g_negPi_00f61a60;
extern const float g_pi_00f30dc0;

struct hkLimitedHingeConstraintData : hkReferencedObject {
    int f0c;
    hkAtoms m_atoms;
    unsigned char f_a0[2];
    unsigned char m_a2;
    unsigned char m_a3;
    unsigned short m_a4;
    unsigned short m_a6;
    unsigned short m_a8;
    unsigned short pad_aa;
    float m_ac;
    int m_b0;
    unsigned char pad_b4[3];
    unsigned char m_b7;
    unsigned char m_b8;
    unsigned char pad_b9[3];
    float m_bc;
    unsigned char pad_c0[3];
    unsigned char m_c3;
    float m_minAngle;
    float m_maxAngle;
    float m_maxFrictionTorque;
    unsigned char pad_d0[2];
    unsigned char m_d2;

    hkLimitedHingeConstraintData();
};

hkLimitedHingeConstraintData::hkLimitedHingeConstraintData() {
    m_atoms.m_transformA.setIdentity();
    m_atoms.m_transformB.setIdentity();
    m_minAngle = g_negPi_00f61a60;
    m_d2 = 0;
    m_c3 = 0;
    m_maxAngle = g_pi_00f30dc0;
    m_b7 = 0;
    m_b8 = 1;
    m_maxFrictionTorque = 1.0f;
    m_a4 = 0x40;
    m_a6 = 0x44;
    m_a8 = 0x10;
    m_bc = 0.0f;
    m_a2 = 0;
    m_b0 = 0;
    m_ac = 0.0f;
    m_a3 = 0;
}
