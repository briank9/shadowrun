// STATUS: MATCH
// FUNCTION: 00b3c0c0
// NAME: Havok::hk_00b3c1c0_dup
// SIZE: 126
// COMPILER: RTM
// FLAGS: /O2 /Gy
// DOES: [Math] Turns a vector by a rotation matrix (one of the forms: forwards or backwards).

struct hkVector4 {
    float x, y, z, w;
    void setMul3Transpose(const float* m, const hkVector4& b);
};

void hkVector4::setMul3Transpose(const float* m, const hkVector4& b) {
    float bx = b.x;
    float by = b.y;
    float bz = b.z;
    x = by * m[4] + bx * m[0] + bz * m[8];
    y = by * m[5] + bx * m[1] + bz * m[9];
    z = by * m[6] + bx * m[2] + bz * m[10];
    w = 0.0f;
}
