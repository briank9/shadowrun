// STATUS: 11.2% hkRotation::isOrthonormal local matrix copy
// FUNCTION: 00ab0020
// NAME: hkWheelConstraintData::vf02
// FLAGS: /O2 /Gy /EHsc

struct hkBool {
    char m_bool;
};

struct __declspec(align(16)) hkVector4 {
    float x, y, z, w;
};

struct hkRotation {
    hkVector4 m_col0;
    hkVector4 m_col1;
    hkVector4 m_col2;
    hkBool isOrthonormal(hkBool* out, float eps) const;
};

extern hkVector4 g_zeroVec; // 0x00feaf50

struct hkWheelConstraintData {
    char pad00[0x20];
    hkRotation m_rotA;       // +0x20
    char pad50[0x10];
    hkRotation m_rotB;       // +0x60
    char pad90[0x14];
    float m_min;             // +0xa4
    float m_max;             // +0xa8
    char padAC[0x24];
    hkVector4 m_c0;          // +0xd0
    hkVector4 m_c1;          // +0xe0
    hkVector4 m_c2;          // +0xf0
    hkVector4 m_d0;          // +0x100
    hkVector4 m_d1;          // +0x110
    hkVector4 m_d2;          // +0x120

    hkBool vf02(hkBool* out) const;
};

hkBool hkWheelConstraintData::vf02(hkBool* out) const {
    struct LocalMat {
        hkVector4 c0, c1, c2, c3;
    };
    LocalMat m1;
    m1.c0 = m_c0;
    m1.c1 = m_c1;
    m1.c2 = m_c2;
    m1.c3 = g_zeroVec;
    LocalMat m2;
    m2.c0 = m_d0;
    m2.c1 = m_d1;
    m2.c2 = m_d2;
    m2.c3 = g_zeroVec;

    hkBool b1, b2, b3, b4;
    if (m_rotA.isOrthonormal(&b1, 1e-3f).m_bool &&
        m_rotB.isOrthonormal(&b2, 1e-3f).m_bool &&
        ((const hkRotation*)&m1)->isOrthonormal(&b3, 1e-3f).m_bool &&
        ((const hkRotation*)&m2)->isOrthonormal(&b4, 1e-3f).m_bool &&
        m_min <= m_max)
    {
        out->m_bool = 1;
        return *out;
    }
    out->m_bool = 0;
    return *out;
}
