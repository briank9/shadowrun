// STATUS: 98.7% SSE operand load order differs in out.a.x and out.b.x (sum-of-products order is hash-like; an unused
// reference declaration in Rotate2 fixed the cross product)
#include <math.h>
struct Vec3 {
    float x, y, z;
    float X() const { return x; } float Y() const { return y; } float Z() const { return z; }
    const float& RX() const { return x; } const float& RY() const { return y; } const float& RZ() const { return z; }
    Vec3& operator=(const Vec3& v) {
        x = v.x; y = v.y; z = v.z;
        return *this;
    }
    float Length() const { return sqrtf(x*x + y*y + z*z); }
    void Normalize() {
        float s = 1.0f / Length();
        x *= s;
        y *= s;
        z *= s;
    }
    void SetNormalized(const Vec3& v) {
        float s = 1.0f / v.Length();
        float vx = v.x;
        x = vx * s;
        y = v.y * s;
        z = v.z * s;
    }
    void SetCross(const Vec3& a, const Vec3& b) {
        x = a.y * b.z - a.z * b.y;
        y = a.z * b.x - a.x * b.z;
        z = a.x * b.y - a.y * b.x;
    }
};
struct State { Vec3 a, b; };
struct Basis {
    Vec3 a, b, c;
    void Rotate(Vec3& out, const Vec3& v) const {
        const Vec3 &t = v, &u = a, &w = b;
        out.x = u.x * t.x + w.x * t.y + c.x * t.z;
        out.y = u.y * t.x + w.y * t.y + c.y * t.z;
        out.z = u.z * t.x + w.z * t.y + c.z * t.z;
    }
    void Rotate2(Vec3& out, const Vec3& v) const {
        { const Vec3 &t = v, &u = a, &w = b; double x0 = a.x * v.x; double x1 = b.x * v.y; double x2 = c.x * v.z; out.x = (float)(x0 + x1 + x2); }
        { double y0 = a.y * v.x; double y1 = b.y * v.y; double y2 = c.y * v.z; out.y = (float)(y0 + y1 + y2); }
        { double z0 = a.z * v.x; double z1 = b.z * v.y; double z2 = c.z * v.z; out.z = (float)(z0 + z1 + z2); }
    }
    void Orthonormalize() {
        a.Normalize();
        b.SetNormalized(b);
        c.SetCross(a, b);
    }
};
void Integrator_ExpBlend(float, Basis&, State&, const Basis&, const State&, void*, void*); // 0xbc4cc0

// FUNCTION: 00bc5900
void Physics_IntegrateFrameState(float dt, State& state, void* p, void* q,
                                 const Basis& rotation, State& out, Basis& frame)
{
    State previous;
    previous.b = state.b;
    previous.a = state.a;
    Integrator_ExpBlend(dt, frame, state, rotation, previous, p, q);
    rotation.Rotate(out.a, state.a);
    rotation.Rotate2(out.b, state.b);
    frame.Orthonormalize();
}
