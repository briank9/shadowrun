// STATUS: MATCH
// FLAGS: /O2 /Gy /arch:SSE2
// DOES: [Physics] Adds speed to a character up to a limit; an active ragdoll takes it itself.
// NAME: Havok::CharacterPhantomGlue::AddVelocity
#include <math.h>
extern const float kZero;                                  // 0xf1b18c, 0.0f
extern const float kEps;                                   // 0xf1b174, 0.0001f
__forceinline float AbsBits(const float& f) { unsigned u = *(const unsigned*)&f & 0x7fffffff; return *(const float*)&u; }
struct Vec3 {
    float x, y, z;
    __forceinline Vec3() {}
    __forceinline Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    __forceinline Vec3(const Vec3& o) : x(o.x), y(o.y), z(o.z) {}
    __forceinline Vec3 operator*(float s) const { return Vec3(x * s, y * s, z * s); }
    __forceinline Vec3 operator+(const Vec3& o) const { return Vec3(x + o.x, y + o.y, z + o.z); }
    __forceinline void AddMul(float s, const Vec3& o) { x = s * o.x + x; y = s * o.y + y; z = s * o.z + z; }
    __forceinline void operator+=(const Vec3& o) { x += o.x; y += o.y; z += o.z; }
    __forceinline void operator*=(float s) { x = x * s; y = y * s; z = z * s; }
    __forceinline float Length() const { return sqrtf(x * x + y * y + z * z); }
    static __forceinline const Vec3& Eps() { static Vec3 e(kEps, kEps, kEps); return e; }
    static __forceinline const Vec3& Zero() { static Vec3 z(kZero, kZero, kZero); return z; }
    __forceinline bool Near(const Vec3& o, const Vec3& eps) const { return AbsBits(x - o.x) <= eps.x && AbsBits(y - o.y) <= eps.y && AbsBits(z - o.z) <= eps.z; }
};
__forceinline Vec3 AddV(Vec3 a, const Vec3& b) { return Vec3(b.x + a.x, b.y + a.y, b.z + a.z); }
__forceinline Vec3 Madd(Vec3 a, const Vec3& b, float s) { return Vec3(b.x * s + a.x, b.y * s + a.y, b.z * s + a.z); }
struct __declspec(align(16)) Vec4 { float x, y, z, w; };
void __cdecl Vec3ToVec4(Vec4* out, const Vec3* in);        // 0x609fd0
void __cdecl Vec4ToVec3(Vec3* out, const Vec4* in);        // 0x609fb0
struct GrappleCtrl {                                       // +0x8c
    bool IsActive();                                       // 0x61b230
    void SetVelocity(const Vec3& v, bool clamp, float maxSpeed);              // 0x61fc80
    void MoveTo(const Vec3& v, Vec3 extra, bool clamp, float maxSpeed);       // 0x61fd90
    void AddVelocity(const Vec3& v, float maxSpeed);                          // 0x61fa40
};
struct CharacterProxy {                                    // +0x48
    const Vec4& getLinearVelocity() const;                 // 0xb58ff0
    void setLinearVelocity(const Vec4& v);                 // 0xb59000
};
struct CharacterPhantomGlue {
    char pad0[0x48];
    CharacterProxy* m_proxy;
    char pad4c[0x20];
    Vec3 m_velocity;                                       // +0x6c
    char pad78[0x10];
    float m_invMass;                                       // +0x88
    GrappleCtrl* m_grapple;                                // +0x8c
    void vf1B(const Vec3& v, bool clamp, float maxSpeed);
    void vf1D(const Vec3& v, Vec3 extra, bool clamp, float maxSpeed);
    void vf19(const Vec3& v, float maxSpeed);
};
// FUNCTION: 00629a00
void CharacterPhantomGlue::vf19(const Vec3& v, float maxSpeed) {
    bool active = m_grapple && m_grapple->IsActive();
    if (!active) {
        Vec3 vel(m_velocity); vel.AddMul(0.9f, v);
        if (!vel.Near(Vec3::Zero(), Vec3::Eps())) {
            float len = vel.Length();
            if (len > maxSpeed) {
                double k = maxSpeed / len;
                vel *= (float)k;
            }
        }
        Vec4 hv;
        Vec3ToVec4(&hv, &vel);
        m_proxy->setLinearVelocity(hv);
        Vec4ToVec3(&m_velocity, &hv);
    } else {
        m_grapple->AddVelocity(v, maxSpeed);
    }
}
