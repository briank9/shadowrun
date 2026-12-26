// STATUS: pending
// FUNCTION: 00b3e3d0
// FLAGS: /O2 /Gy /EHsc /MD
// DOES: [Math] Sets a bone pose from a transform; the scale becomes 1.
// NAME: hkQsTransform_setFromTransform
struct Mat {
    char pad00[0x30];
    float t[4];
};
struct Quat {
    float v[4];
    void setFromMat(const Mat& m);
};
struct Obj {
    float m_00[4];
    Quat m_10;
    float m_20[4];
    void f(const Mat& m);
};
void Obj::f(const Mat& m) {
    m_10.setFromMat(m);
    m_00[0] = m.t[0];
    m_00[1] = m.t[1];
    m_00[2] = m.t[2];
    m_00[3] = m.t[3];
    m_20[0] = 1.0f;
    m_20[1] = 1.0f;
    m_20[2] = 1.0f;
    m_20[3] = 1.0f;
}
