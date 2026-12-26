// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Math] Returns the cross product of two vectors.

struct Vec3 {
    float x, y, z;
};

// FUNCTION: 009c76e0
Vec3 __cdecl Vec3_Cross(const Vec3& a, const Vec3& b) {
    Vec3 res;
    res.x = b.z * a.y - a.z * b.y;
    res.y = a.z * b.x - b.z * a.x;
    res.z = a.x * b.y - b.x * a.y;
    return res;
}
