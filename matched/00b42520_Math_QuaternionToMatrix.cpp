// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Math] Works out the rotation matrix of a quaternion.
// NAME: hkRotation_setFromQuaternion
// Havok hkRotation::set(const hkQuaternion&)
struct hkVector4 {
    float x, y, z, w;
    __forceinline void set(float a, float b, float c, float d = 0.0f) { x = a; y = b; z = c; w = d; }
    float& operator()(int i) { return (&x)[i]; }
    const float& operator()(int i) const { return (&x)[i]; }
};
struct hkQuaternion { hkVector4 m_vec; };
struct hkRotation {
    hkVector4 c[3];
    hkVector4& getColumn(int i) { return c[i]; }
    void set(const hkQuaternion& q);
};

// FUNCTION: 00b42520
void hkRotation::set(const hkQuaternion& qi)
{
    const hkVector4& q = qi.m_vec;
    float x2 = q(0) + q(0);
    float y2 = q(1) + q(1);
    float z2 = q(2) + q(2);

    float xx = q(0) * x2;
    float xy = q(0) * y2;
    float xz = q(0) * z2;
    float yy = q(1) * y2;
    float yz = q(1) * z2;
    float zz = q(2) * z2;

    float wx = q(3) * x2;
    float wy = q(3) * y2;
    float wz = q(3) * z2;

    getColumn(0).set(1.0f - (yy + zz), xy + wz, xz - wy);
    getColumn(1).set(xy - wz, 1.0f - (xx + zz), yz + wx);
    getColumn(2).set(xz + wy, yz - wx, 1.0f - (xx + yy));
}
