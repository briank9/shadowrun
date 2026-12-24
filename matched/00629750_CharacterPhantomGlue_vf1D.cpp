// STATUS: MATCH
// FILLER: AddMul takes the same scale twice (s, r); makes no code, sets the operand order of the y term.
// FLAGS: /O2 /Gy /arch:SSE2
// DOES: [Physics] Pushes a character at a given point; an active ragdoll takes the push itself.
// NAME: Havok::CharacterPhantomGlue::ApplyImpulseAtPoint
#include <math.h>
struct Vec3 { float x, y, z; __forceinline Vec3() {} __forceinline Vec3(const Vec3& o) : x(o.x), y(o.y), z(o.z) {} };
static float kEps = 0.0001f;
__forceinline bool IsZero(float v) { return fabsf(v) <= kEps; }
struct __declspec(align(16)) Vec4 {
    float x, y, z, w;
    __forceinline Vec4() {}
    __forceinline Vec4(const Vec4& o) : x(o.x), y(o.y), z(o.z), w(o.w) {}
    __forceinline void Mul(double s) { x = (float)(x * s); y = (float)(y * s); z = (float)(z * s); w = (float)(w * s); }
    __forceinline void MulF(float s) { x = x * s; y = y * s; z = z * s; w = w * s; }
    __forceinline void AddMul(float s, float r, const Vec4& v) { x = s * v.x + x; y = r * v.y + y; z = s * v.z + z; w = s * v.w + w; }
    __forceinline float LenSq() const { return x * x + y * y + z * z; }
};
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
// FUNCTION: 00629750
void CharacterPhantomGlue::vf1D(const Vec3& v, Vec3 extra, bool clamp, float maxSpeed) {
    bool active = m_grapple && m_grapple->IsActive();
    if (!active) {
        Vec4 add;
        Vec3ToVec4(&add, &v);
        add.Mul(0.9f);
        Vec4 vel(m_proxy->getLinearVelocity());
        vel.AddMul(m_invMass, m_invMass, add);
        if (clamp) {
            float lenSq = vel.LenSq();
            if (!IsZero(lenSq)) {
                float len = sqrtf(lenSq);
                if (len > maxSpeed) vel.MulF(maxSpeed / len);
            }
        }
        m_proxy->setLinearVelocity(vel);
        Vec4ToVec3(&m_velocity, &vel);
    } else {
    m_grapple->MoveTo(v, extra, clamp, maxSpeed);
    }
}
