// STATUS: 99.3% (55.9% -> 99.3%)
// FLAGS: /O2 /Gy
// DOES: [Physics] Slides the velocity of the character proxy along one touching surface, with static, uphill, downhill and dynamic friction.
// NOTE: J_ is a no-code value join that only fixes the operand order of one product.
// FUNCTION: 00c1d790
#include <math.h>
template<class T> __forceinline T J_(T x) { return x ? x : x; }

struct __declspec(align(16)) Vec {
    float x, y, z, w;
    __forceinline void setSub4(const Vec& a, const Vec& b) {
        x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w;
    }
    __forceinline void setAdd4(const Vec& a, const Vec& b) {
        x = a.x + b.x; y = a.y + b.y; z = a.z + b.z; w = a.w + b.w;
    }
    __forceinline void setCross(const Vec& a, const Vec& b) {
        x = J_(&a.y)[0] * b.z - a.z * b.y;
        y = a.z * b.x - a.x * b.z;
        z = a.x * b.y - a.y * b.x;
        w = 0.0f;
    }
    __forceinline float dot3(const Vec& b) const { return x * b.x + y * b.y + z * b.z; }
    __forceinline float lengthSquared3() const { return x * x + y * y + z * z; }
    __forceinline void mul4(float s) { x *= s; y *= s; z *= s; w *= s; }
    __forceinline void setMul4(float s, const Vec& a) { x = s * a.x; y = s * a.y; z = s * a.z; w = s * a.w; }
    __forceinline void subMul4(float s, const Vec& a) { x -= s * a.x; y -= s * a.y; z -= s * a.z; w = w - (s * a.w); }
    __forceinline void set(float a, float b, float c, float d) { x = a; y = b; z = c; w = d; }
    __forceinline void set(const Vec& a) { x = a.x; y = a.y; z = a.z; w = a.w; }
};
struct Plane {
    Vec plane;
    Vec velocity;
    float staticFriction;
    float extraUpStaticFriction;
    float extraDownStaticFriction;
    float dynamicFriction;
};
struct Input { Vec position; Vec velocity; Vec maxVelocity; Vec upVector; };
struct Entry { int index; Plane* plane; int flags; };
struct Simplex {
    Entry entries[4];
    int count;
    int pad34;
    Input* input;
    Vec* output;
};


static __declspec(noinline) void Single(Simplex* s, Plane* c, const Vec* in, Vec* out) {
    const float staticFriction = c->staticFriction;
    const float dynamicFriction = c->dynamicFriction;
    Vec rel; rel.setSub4(*in, c->velocity);
    float planeVel = rel.dot3(c->plane);
    float origVel2 = rel.lengthSquared3();
    rel.subMul4(planeVel, c->plane);
    float planeVel2 = planeVel * planeVel;

    float vertical = s->input->upVector.dot3(rel);
    float extra = (vertical > 0.0f) ? c->extraUpStaticFriction : c->extraDownStaticFriction;
    if (extra > 0.0f) {
        Vec perp; perp.setCross(s->input->upVector, c->plane);
        float perpLen2 = perp.lengthSquared3();
        float horizontal = 0.0f;
        if (perpLen2 > 1.192092896e-07f) {
            float len = sqrtf(perpLen2); float inv = 1.0f / len; perp.mul4(inv);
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
                out->set(c->velocity);
                return;
            }
            rel.setMul4(horizontal, perp);
        }
    } else {
        const float sf2 = staticFriction * staticFriction; if ((sf2 + 1.0f) * planeVel2 >= origVel2) {
            out->set(c->velocity);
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
    out->setAdd4(c->velocity, rel);
}

void Caller(Simplex* s, Vec* point) {
    Single(s, s->entries[1].plane, &s->input->position, point);
    Single(s, s->entries[2].plane, &s->input->position, &s->output[0]);
}
