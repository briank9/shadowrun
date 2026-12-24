// STATUS: MATCH
// DOES: [Weapons] Moves a projectile to a new place with a speed and a turning speed, which it remembers as seen by itself.
// NAME: sr::Projectile::MoveTo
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
    // The same rotation is inlined twice. Separate expressions preserve the
    // VS2005 SSE2 operand order at each call site.
    __forceinline void RotateA(const Vec3& v, Vec3& out) const {
        const Vec3& axisX = a;
        const float& vx = v.x;
        const Vec3& axisY = b;
        const float& vz = v.z;
        out.x = axisX.x * vx + axisY.x * v.y + c.x * vz;
        double firstY = axisX.y * vx;
        out.y = (float)(firstY + axisY.y * v.y + c.y * vz);
        double firstZ = axisX.z * vx;
        out.z = (float)(firstZ + axisY.z * v.y + c.z * vz);
    }
    __forceinline void RotateB(const Vec3& v, Vec3& out) const {
        const Vec3& axisX = a;
        const float& vx = v.x;
        const Vec3& axisY = b;
        out.x = axisX.x * vx + axisY.x * v.y + c.x * v.z;
        out.y = axisX.y * vx + axisY.y * v.y + c.y * v.z;
        out.z = axisX.z * vx + axisY.z * v.y + c.z * v.z;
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
    m.RotateA(localA, worldA);
    m.RotateB(localB, worldB);
    VTV::vf4F(m, a, b, flags);   // 0x8db080
}
}
