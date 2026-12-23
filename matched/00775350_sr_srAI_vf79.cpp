// STATUS: MATCH
// DOES: [AI] Applies an AI's desired movement; while its mover flag is set, steers toward the stored target instead, in the mover's local space and keeping the requested speed.
#include <math.h>
struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3(const Vec3& p) : x(p.x), y(p.y), z(p.z) {}
    Vec3& operator=(const Vec3& p) { x = p.x; y = p.y; z = p.z; return *this; }
    float X() const { return x; }
    float Y() const { return y; }
    float Z() const { return z; }
    __forceinline void Set(float a, float b, float c) { x = a; y = b; z = c; }
    __forceinline float LengthSq() const { return x*x + y*y + z*z; }
    __forceinline float Length() const { return sqrtf(x*x + y*y + z*z); }
    __forceinline void Normalize() { float len = Length(); float inv = 1.f / len; Set(inv*x, y*inv, inv*z); }
    __forceinline void operator*=(float k) { x *= k; y *= k; z *= k; }
};
struct Matrix {
    Vec3 a, b, c, position;
    // p through accessors, axis and position as plain fields: this decides the mulsd operand roles
    __forceinline float Local(const Vec3& p, const Vec3& axis) const {
        return axis.x*p.X() + axis.y*p.Y() + axis.z*p.Z()
             - axis.x*position.x - axis.y*position.y - axis.z*position.z;
    }
    __forceinline Vec3 LocalPosition(const Vec3& p) const {
        Vec3 v; v.x = Local(p, a); v.y = Local(p, b); v.z = Local(p, c); return v;
    }
};
struct Mover {
    char pad_0[0x40];
    Matrix transform;                       // +0x40
    char pad_70[0x3fe - 0x70];
    bool active;                            // +0x3fe
    void ClampLengthStore(const Vec3& p);   // 0x5f4cc0
};
struct srAI {
    char pad_0[0x1d8];
    Mover* mover;                           // +0x1d8
    char pad_1dc[0x3a4 - 0x1dc];
    Vec3 target;                            // +0x3a4
    bool Validate(int x, const Vec3* p);    // 0x7729f0
    void vf79(const Vec3& v);
};

// FUNCTION: 00775350
void srAI::vf79(const Vec3& v)
{
    float len = v.Length();
    if (mover->active && !Validate(1, &target)) {
        Vec3 l(mover->transform.LocalPosition(target));
        l.y = 0.0f;
        if (l.LengthSq() > 0.01f) {
            l.Normalize();
            l *= len;
            mover->ClampLengthStore(l);
        } else {
            mover->ClampLengthStore(v);
        }
    } else {
        mover->ClampLengthStore(v);
    }
}
