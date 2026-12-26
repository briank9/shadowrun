// STATUS: MATCH
// DOES: [Math] Moves a position and rotation on by its speed and turning speed over a time step.
// NAME: Transform_Integrate
extern const float g_two;  // 0xf1b194
struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3(const Vec3& v) : x(v.x), y(v.y), z(v.z) {}
    Vec3& operator=(const Vec3& v) {
        x = v.x; y = v.y; z = v.z;
        return *this;
    }
    Vec3 operator*(float s) const { return Vec3(x*s, y*s, z*s); }
};
struct Velocity { Vec3 linear, angular; };
struct Transform {
    float m[3][3];
    Vec3 position;
};
struct __declspec(align(16)) Quat {
    float x, y, z, w;
    Quat* FromRotationVector(const Vec3& v); // 0xbc4880
    __forceinline Quat() {}
    __forceinline Quat(const Transform& t) { FromMatrix(t); }
    void FromMatrix(const Transform& t);     // 0x468cc0
    __forceinline void Mul(const Quat& a, const Quat& b) {
        x = a.x * b.w + b.x * a.w + b.y * a.z - b.z * a.y;
        y = a.y * b.w + b.y * a.w + a.x * b.z - b.x * a.z;
        z = b.z * a.w + b.w * a.z + a.y * b.x - a.x * b.y;
        w = b.w * a.w - a.x * b.x - a.y * b.y - b.z * a.z;
    }
    __forceinline void ToMatrix(Transform& t) const {
        float two = g_two;
        const float xy = x * y;
        const float yz = z * y;
        const float zx = z * x;
        const float wx = w * x;
        const float wy = w * y;
        const float wz = w * z;
        const float ww = w * w;
        const float xx = x * x;
        const float yy = y * y;
        const float zz = z * z;
        t.m[0][0] = xx + ww - yy - zz;
        t.m[1][0] = (xy - wz) * two;
        t.m[2][0] = (wy + zx) * two;
        t.m[0][1] = (wz + xy) * two;
        t.m[1][1] = ww - xx + yy - zz;
        t.m[2][1] = (yz - wx) * two;
        t.m[0][2] = (zx - wy) * two;
        t.m[1][2] = (wx + yz) * two;
        t.m[2][2] = ww - xx - yy + zz;
    }
};

// FUNCTION: 00bc54e0
void Xform_ComposeQuatMatrix(float dt, const Transform& input, const Velocity& velocity, Transform& out)
{
    Vec3 pos = input.position;
    pos.x += velocity.linear.x * dt;
    pos.y += velocity.linear.y * dt;
    pos.z += velocity.linear.z * dt;
    Quat delta;
    delta.FromRotationVector(velocity.angular * dt);
    Quat q;
    q.Mul(Quat(input), delta);
    out.position = pos;
    q.ToMatrix(out);
}
