// STATUS: 92.0% different operand load order in the two vector rotations
struct Vec3 {
    float x, y, z;
    Vec3& operator=(const Vec3& v) {
        x = v.x;
        y = v.y;
        z = v.z;
        return *this;
    }
};
struct Mat3x4 {
    Vec3 a, b, c, translation;
    __forceinline void Rotate(const Vec3& v, Vec3& out) const {
        out.x = a.x * v.x + b.x * v.y + c.x * v.z;
        out.y = a.y * v.x + b.y * v.y + c.y * v.z;
        out.z = a.z * v.x + b.z * v.y + c.z * v.z;
    }
};
namespace sr {
struct VTV {
    char pad0[0x190];
    Mat3x4 transform;
    void vf4F(const Mat3x4&, const Vec3&, const Vec3&, int);
};
struct Projectile : VTV {
    char pad1c0[0x354 - 0x1c0];
    Vec3 localA, localB;
    Vec3 worldA, worldB;
    void vf4F(const Mat3x4&, const Vec3&, const Vec3&, int);
};

// FUNCTION: 008cf830
void Projectile::vf4F(const Mat3x4& m, const Vec3& a, const Vec3& b, int flags)
{
    localA = a;
    localB = b;
    const Vec3& localARef = localA;
    m.Rotate(localARef, worldA);
    m.Rotate(localB, worldB);
    VTV::vf4F(m, a, b, flags);
}
}
