// STATUS: 20.7% hkTransform::setIdentity folds 3 diagonal zero stores
// FUNCTION: 00ae33d0
// NAME: hkRagdollConstraintData::ctor_dtor
// FLAGS: /O2 /Gy /EHsc

struct hkTransform {
    float m[4][4];
    void setIdentity() {
        m[0][0] = 0.0f; m[0][1] = 0.0f; m[0][2] = 0.0f; m[0][3] = 0.0f;
        m[1][0] = 0.0f; m[1][1] = 0.0f; m[1][2] = 0.0f; m[1][3] = 0.0f;
        m[2][0] = 0.0f; m[2][1] = 0.0f; m[2][2] = 0.0f; m[2][3] = 0.0f;
        m[0][0] = 1.0f; m[1][1] = 1.0f; m[2][2] = 1.0f;
        m[3][3] = 0.0f; m[3][2] = 0.0f; m[3][1] = 0.0f; m[3][0] = 0.0f;
    }
};

struct hkReferencedObject {
    virtual void vf00();
    unsigned short m_memSizeAndFlags; // +0x04
    signed short m_referenceCount;    // +0x06
    hkReferencedObject() : m_referenceCount(1) {}
};

struct hkConstraintData : public hkReferencedObject {
    int m_userData; // +0x08
    hkConstraintData() : m_userData(0) {}
};

struct hkConstraintAtom {
    char pad[0x10];
    hkConstraintAtom(); // 0x00ae39f0
};

struct hkRagdollConstraintData : public hkConstraintData {
    int m_pad0c;
    hkConstraintAtom m_atoms; // +0x10
    hkTransform m_transformA; // +0x20
    hkTransform m_transformB; // +0x60
    unsigned char m_a0, m_a1, m_a2, m_a3;
    unsigned short m_a4;
    unsigned short m_a6;
    char m_padA8[8];
    hkTransform m_transformC; // +0xb0 (m_b0..m_ec)
    int m_e0, m_e4, m_e8, m_ec; // overlap if needed
    char m_padF0[3];
    unsigned char m_f3;
    unsigned char m_f4;
    char m_padF5[3];
    float m_f8;
    char m_padFC[3];
    unsigned char m_ff;
    unsigned char m_100;
    char m_pad101[3];
    float m_104;
    float m_108;
    float m_10c;
    char m_pad110[3];
    unsigned char m_113;
    unsigned char m_114;
    unsigned char m_115;
    char m_pad116[2];
    float m_118;
    float m_11c;
    float m_120;
    char m_pad124[3];
    unsigned char m_127;
    unsigned char m_128;
    unsigned char m_129;
    char m_pad12A[2];
    float m_12c;
    float m_130;
    float m_134;

    hkRagdollConstraintData();
};

hkRagdollConstraintData::hkRagdollConstraintData() {
    m_transformA.setIdentity();
    m_transformB.setIdentity();
    m_f8 = 0.0f;
    m_f3 = 0;
    m_f4 = 3;
    m_a2 = 0;
    m_a4 = 0x60;
    m_a6 = 0x64;
    m_transformC.setIdentity();
    m_e0 = 0;
    m_e4 = 0;
    m_e8 = 0;
    m_104 = -0.52359879f;
    m_108 = 0.52359879f;
    m_ff = 0;
    m_100 = 1;
    m_10c = 0.8f;
    m_113 = 0;
    m_114 = 0;
    m_115 = 0;
    m_118 = -100.0f;
    m_11c = 1.0f;
    m_120 = 0.8f;
    m_127 = 0;
    m_128 = 1;
    m_129 = 1;
    m_12c = -0.025f;
    m_130 = 0.025f;
    m_134 = 0.8f;
}
