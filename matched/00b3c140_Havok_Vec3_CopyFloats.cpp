// STATUS: MATCH
// FUNCTION: 00b3c140
// NAME: Havok::Vec3_CopyFloats
// SIZE: 126
// COMPILER: RTM
// FLAGS: /O2 /Gy
// DOES: [Math] Turns a vector by a rotation matrix (one of the forms: forwards or backwards).

struct hkVector4 {
    float x, y, z, w;
    void setMul3(const float* m, const hkVector4& b);
};

void hkVector4::setMul3(const float* m, const hkVector4& b) {
    float bx = b.x;
    float by = b.y;
    float bz = b.z;
    x = by * m[1] + bx * m[0] + bz * m[2];
    y = by * m[5] + bx * m[4] + bz * m[6];
    z = by * m[9] + bx * m[8] + bz * m[10];
    w = 0.0f;
}
