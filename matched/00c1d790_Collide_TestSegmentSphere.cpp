// STATUS: MATCH (100%)
// FLAGS: /O2 /Gy
// DOES: [Physics] Slides the velocity of the character proxy along one touching surface, with static, uphill, downhill and dynamic friction.
// FUNCTION: 00c1d790
#include <math.h>
typedef float hkReal;
typedef hkReal hkSimdReal;
struct __declspec(align(16)) hkVector4 {
    hkReal x, y, z, w;
    __forceinline hkReal& operator()(int i) { return (&x)[i]; }
    __forceinline const hkReal& operator()(int i) const { return (&x)[i]; }
    __forceinline void set(hkReal a, hkReal b, hkReal c, hkReal d) { x = a; y = b; z = c; w = d; }
    __forceinline void operator=(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
    __forceinline void setSub4(const hkVector4& a, const hkVector4& b) { x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a(3) - b.w; }
    __forceinline void setAdd4(const hkVector4& a, const hkVector4& b) { x = a.x + b.x; y = a.y + b.y; z = a.z + b.z; w = a.w + b.w; }
    __forceinline void setCross(const hkVector4& a, const hkVector4& b) { const hkReal nx = a(1) * b(2) - a(2) * b(1); const hkReal ny = a(2) * b(0) - a(0) * b(2); const hkReal nz = a(0) * b(1) - a(1) * b(0); set(nx, ny, nz, 0.0f); }
    __forceinline hkSimdReal dot3(const hkVector4& a) const { return (x * a.x) + (y * a.y) + (z * a.z); }
    __forceinline hkSimdReal lengthSquared3() const { return dot3(*this); }
    __forceinline void mul4(hkSimdReal rs) { hkReal s = hkReal(rs); x *= s; y *= s; z *= s; w *= s; }
    __forceinline void setMul4(hkSimdReal rs, const hkVector4& a) { hkReal r = hkReal(rs); x = r * a.x; y = r * a.y; z = r * a.z; w = r * a.w; }
    __forceinline void subMul4(hkSimdReal rs, const hkVector4& a) { hkReal r = hkReal(rs); x -= r * a.x; y -= r * a.y; z -= r * a.z; w -= r * a.w; }
};
struct Plane {
    hkVector4 plane;
    hkVector4 velocity;
    float staticFriction;
    float extraUpStaticFriction;
    float extraDownStaticFriction;
    float dynamicFriction;
};
struct Input { hkVector4 position; hkVector4 velocity; hkVector4 maxVelocity; hkVector4 upVector; };
struct Entry { int index; Plane* plane; int flags; };
struct Simplex {
    Entry entries[4];
    int count;
    int pad34;
    Input* input;
    hkVector4* output;
};

static __declspec(noinline) void Single(Simplex* s, Plane* c, const hkVector4* in, hkVector4* out) {
    const float staticFriction = c->staticFriction;
    const float dynamicFriction = c->dynamicFriction;
    hkVector4 rel; rel.setSub4(*in, c->velocity);
    float planeVel = rel.dot3(c->plane);
    float origVel2 = rel.lengthSquared3();
    const hkVector4& normal = c->plane;
    rel.subMul4(planeVel, normal);
    float planeVel2 = planeVel * planeVel;

    float vertical = s->input->upVector.dot3(rel);
    float extra = (vertical > 0.0f) ? c->extraUpStaticFriction : c->extraDownStaticFriction;
    if (extra > 0.0f) {
        hkVector4 perp;
        const hkVector4& up = s->input->upVector;
        perp.setCross(up, c->plane);
        float perpLen2 = perp.lengthSquared3();
        float horizontal = 0.0f;
        if (perpLen2 > 1.192092896e-07f) {
            perp.mul4(1.0f / sqrtf(perpLen2));
            horizontal = rel.dot3(perp);
            const float sf2 = staticFriction * staticFriction; const float h2 = horizontal * horizontal; if (sf2 * planeVel2 >= h2) {
                rel.subMul4(horizontal, perp);
                horizontal = 0.0f;
            }
        }
        float f2 = (extra + staticFriction) * (extra + staticFriction);
        const float vv = origVel2 - horizontal * horizontal - planeVel2;
        if (f2 * planeVel2 >= vv) {
            if (horizontal == 0.0f) {
                *out = c->velocity;
                return;
            }
            rel.setMul4(horizontal, perp);
        }
    } else {
        const float sf2 = staticFriction * staticFriction; if ((sf2 + 1.0f) * planeVel2 >= origVel2) {
            *out = c->velocity;
            return;
        }
    }
    if (dynamicFriction < 1.0f) {
        float len2 = rel.lengthSquared3();
        if (len2 >= 1.192092896e-07f && len2 > origVel2 * 0.001f) {
            float f = sqrtf(origVel2 / len2);
            float factor = dynamicFriction + (1.0f - dynamicFriction) * f;
            rel.mul4(factor);
            float pv = rel.dot3(c->plane);
            rel.subMul4(pv, c->plane);
        }
    }
    const hkVector4& surfaceVelocity = c->velocity;
    out->setAdd4(surfaceVelocity, rel);
}

void Caller(Simplex* s, hkVector4* point) {
    Single(s, s->entries[1].plane, &s->input->position, point);
    Single(s, s->entries[2].plane, &s->input->position, &s->output[0]);
}
