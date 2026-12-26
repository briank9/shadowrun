// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 0x009c76c0
// STATUS: MATCH
// DOES: [Math] Returns the dot product of two vectors.

struct Vec3 {
    float x, y, z;
};

float Wwise_Math_Dot3_009c76c0(const Vec3& a, const Vec3& b) {
    return a.z * b.z + a.y * b.y + a.x * b.x;
}
