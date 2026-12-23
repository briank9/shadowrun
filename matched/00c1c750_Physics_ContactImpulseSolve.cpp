// STATUS: 91.0% (66.9% -> 91.0%); left: stack order after the friction clamp, tangentSq operand order and one temp slot
// FLAGS: /O2 /Gy
// NAME: hkSimpleConstraintUtil_Collide
// DOES: [Physics] Collides two bodies with friction and restitution, applies the impulse to both and returns its normal part.
// NOTE: J_ is a no-code value join that only fixes the operand order of one sum.
// FUNCTION: 00c1c750
// NOTE: SubMul3A is a copy of SubMul3 with J_ on the first factor, for the x87 operand order
#include <math.h>
template<class T> __forceinline T J_(T x) { return x ? x : x; }
__forceinline float max2(float a, float b) { return a > b ? a : b; }
__forceinline float max2r(const float& a, const float& b) { return a > b ? a : b; }
__forceinline float max2l(float a, float b) { return a < b ? b : a; }
struct __declspec(align(16)) hkVector4 {
    float x, y, z, w;
};

struct hkMatrix3 {
    hkVector4 c0, c1, c2;
};

__forceinline void SetMul3(hkVector4& r, const hkMatrix3& m, const hkVector4& v)
{
    float v0 = v.x;
    float v1 = v.y;
    float v2 = v.z;
    r.x = m.c0.x * v0 + m.c1.x * v1 + m.c2.x * v2;
    r.y = m.c0.y * v0 + m.c1.y * v1 + m.c2.y * v2;
    r.z = m.c0.z * v0 + m.c1.z * v1 + m.c2.z * v2;
    r.w = 0.0f;
}

struct Info {
    char pad_0[0x110];
    hkMatrix3 mass;
    hkMatrix3 inverse;
};
struct Contact {
    char pad_0[0x10];
    float friction;
    float restitution;
    float separating;
    float target;
    float extra;
};
struct Body;
void Math_ComputeJacobianRow(const Info*, const Body*, const Body*, hkVector4*);   // 0xc1c550
void Physics_ApplyTransformAccumulate(const Info*, const hkVector4*, Body*, Body*); // 0xc1c2c0

__forceinline void SubMul3(hkVector4& v, const hkVector4& col, float f)
{
    v.x -= col.x * f;
    v.y -= col.y * f;
    v.z -= col.z * f;
}

// same as SubMul3, with J_ on the first factor
__forceinline void SubMul3A(hkVector4& v, const hkVector4& col, float f)
{
    v.x -= J_(&col.x)[0] * f;
    v.y -= col.y * f;
    v.z -= col.z * f;
}

float Physics_ContactImpulseSolve(const Info* info, const Contact* contact, Body* a, Body* b)
{
    hkVector4 v;
    Math_ComputeJacobianRow(info, a, b, &v);
    if (v.x > contact->separating) {
        v.x = contact->separating;
        if (contact->separating >= contact->target)
            return 0.0f;
    }
    v.x = -v.x;
    v.y = -v.y;
    v.z = -v.z;
    v.x *= 1.0f + contact->restitution;
    v.x = (contact->target) + J_(v.x);

    hkVector4 impulse;
    SetMul3(impulse, info->inverse, v);
    hkVector4 sq;
    sq.x = impulse.x * impulse.x;
    sq.y = impulse.y * impulse.y;
    sq.z = impulse.z * impulse.z;
    float sideSq = sq.y + sq.z;
    float coneSq = sq.x * (contact->friction * contact->friction);
    if (sideSq > coneSq) {
        float initialSq = v.y * v.y + v.z * v.z;
        impulse.x = 0.0f; impulse.y = 0.0f; impulse.z = 0.0f; impulse.w = 0.0f;
        const hkMatrix3& m = info->mass;
        float normal = m.c0.w * v.x;
        impulse.x += normal;
        SubMul3(v, m.c0, normal);

        float y = (m.c1.y * v.y - m.c2.y * v.z) * m.c1.w;
        float z = (m.c2.z * v.z - m.c2.y * v.z) * m.c1.w;
        float tangentSq = (y*y) + z*z;
        float limit = impulse.x * contact->friction;
        limit *= limit;
        if (tangentSq > limit) {
            float scale = sqrtf(limit / tangentSq);
            y *= scale;
            z *= scale;
        }
        impulse.y = y;
        impulse.z = z;
        SubMul3A(v, m.c1, y);
        SubMul3(v, m.c2, z);
        float extra = max2(0.0f, m.c0.w * v.x);
        impulse.x += extra;
        v.y -= m.c0.y * extra;
        v.z -= m.c0.z * extra;
        float finalSq = v.y * v.y + v.z * v.z;
        if (!(finalSq < initialSq)) finalSq = initialSq;
        float speed = sqrtf(finalSq);
        impulse.x += speed * m.c0.w * contact->extra;
    }

    Physics_ApplyTransformAccumulate(info, &impulse, a, b);
    return impulse.x;
}
