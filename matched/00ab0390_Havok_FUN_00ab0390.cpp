// STATUS: MATCH
// FUNCTION: 00ab0390
// FLAGS: /O2 /Gy
// DOES: [Math] Constructor of a transform from a rotation and a position.
// NAME: hkTransform_ctor_00ab0390

struct Mat3x4 {
    float m[12];
};

struct Vec4 {
    int x, y, z, w;
};

struct hkTransform {
    Mat3x4 m_rot;
    Vec4 m_pos;

    hkTransform(const Mat3x4& rot, const Vec4& pos);
};

hkTransform::hkTransform(const Mat3x4& rot, const Vec4& pos) {
    m_rot.m[0] = rot.m[0];
    m_rot.m[1] = rot.m[1];
    m_rot.m[2] = rot.m[2];
    m_rot.m[3] = rot.m[3];
    m_rot.m[4] = rot.m[4];
    m_rot.m[5] = rot.m[5];
    m_rot.m[6] = rot.m[6];
    m_rot.m[7] = rot.m[7];
    m_rot.m[8] = rot.m[8];
    m_rot.m[9] = rot.m[9];
    m_rot.m[10] = rot.m[10];
    m_rot.m[11] = rot.m[11];
    m_pos = pos;
}
