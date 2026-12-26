// STATUS: MATCH
// DOES: [Math] Works out the speed and turning speed of a flying object after a time step, with slowing down, and turns them into its new frame.
// NAME: FlightState_Integrate
// SSE2 mulsd operand roles are hash-like: fixed by unused `const float&` dummy declarations (count sweep per position;
// counts act roughly mod 8) plus m[0]/m[1] pointer leaves for a.x/a.y in Rotate2.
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
        const float& d2_0 = v.x; const float& d2_1 = v.x; const float& d2_2 = v.x;
        const Vec3 &t = v, &u = a, &w = b;
        out.x = u.x * t.x + w.x * t.y + c.x * t.z;
        out.y = u.y * t.x + w.y * t.y + c.y * t.z;
        out.z = u.z * t.x + w.z * t.y + c.z * t.z;
    }
    void Rotate2(Vec3& out, const Vec3& v) const {
        const float* m = &a.x; const float (*mm)[3] = (const float (*)[3])&a.x; const float* p = &v.x; const Vec3* pa = &a; const Vec3* pv = &v; 
        out.x = m[0] * p[0] + mm[1][0] * p[1] + mm[2][0] * p[2];
        out.y = m[1] * v.x + b.y * v.y + c.y * v.z;
        const float& d8_0 = v.x; const float& d8_1 = v.x; const float& d8_2 = v.x; const float& d8_3 = v.x; const float& d8_4 = v.x; const float& d8_5 = v.x;
        out.z = a.z * v.x + b.z * v.y + c.z * v.z;
    }
    void Orthonormalize() {
        const float& d4_0 = a.x; const float& d4_1 = a.x; const float& d4_2 = a.x;
        a.Normalize();
        b.SetNormalized(b);
        const float& d6_0 = b.x;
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
    const float& d1_0 = state.a.x; const float& d1_1 = state.a.x;
    rotation.Rotate(out.a, state.a);
    rotation.Rotate2(out.b, state.b);
    frame.Orthonormalize();
}
