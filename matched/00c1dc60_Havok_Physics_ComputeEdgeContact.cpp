// STATUS: 93.7% 4 bytes longer; left: operand order of the products of two local vectors (axis, plane velocity, matrix columns)
// FLAGS: /O2 /Gy
// NOTE: no knobs; the caller below only shows the two call shapes that fix the register arguments.
// Havok 4.5 hkSimplexSolver: solve against two surface constraints (solve 2d), register ABI (eax = out).
#include <math.h>

struct __declspec(align(16)) Vec {
    float x, y, z, w;
    __forceinline float& operator()(int i) { return (&x)[i]; }
    __forceinline const float& operator()(int i) const { return (&x)[i]; }
    __forceinline void addMul4(float s, const Vec& a) { x += s * a.x; y += s * a.y; z += s * a.z; w += s * a.w; }
    __forceinline void setSub4(const Vec& a, const Vec& b) {
        x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w;
    }
    __forceinline void setAdd4(const Vec& a, const Vec& b) {
        x = a.x + b.x; y = a.y + b.y; z = a.z + b.z; w = a.w + b.w;
    }
    __forceinline void setCross(const Vec& a, const Vec& b) {
        x = a.y * b.z - a.z * b.y;
        y = a.z * b.x - a.x * b.z;
        z = a.x * b.y - a.y * b.x;
        w = 0.0f;
    }
    __forceinline void setCross3(const Vec& a, const Vec& b) { x = a.y * b.z - a.z * b.y; y = a.z * b.x - a.x * b.z; z = a.x * b.y - a.y * b.x; }
    __forceinline void setAddMul4(const Vec& a, const Vec& b, float s) { x = b.x * s + a.x; y = b.y * s + a.y; z = b.z * s + a.z; w = b.w * s + a.w; }
    __forceinline float dot3(const Vec& b) const { return x * b.x + y * b.y + z * b.z; }
    __forceinline float lengthSquared3() const { return x * x + y * y + z * z; }
    __forceinline void mul4(float s) {  x *= s; y *= s; z *= s; w *= s; }
    __forceinline void setMul4(float s, const Vec& a) { x = s * a.x; y = s * a.y; z = s * a.z; w = s * a.w; }
    __forceinline void subMul4(float s, const Vec& a) { x -= s * a.x; y -= s * a.y; z -= s * a.z; w -= a.w * s; }
    __forceinline void set(float a, float b, float c, float d) { x = a; y = b; z = c; w = d; }
    __forceinline void set(const Vec& a) { x = a.x; y = a.y; z = a.z; w = a.w; }
};
struct Mat { Vec c0, c1, c2;
  __forceinline void mul(const Vec& v, Vec& o) const { float r = v(0), d0 = v(1), d1 = v(2); o(0) = c0(0) * r + c1(0) * d0 + c2(0) * d1; o(1) = c0(1) * r + c1(1) * d0 + c2(1) * d1; o(2) = c0(2) * r + c1(2) * d0 + c2(2) * d1; o.w = 0.0f; } };
struct Plane {
    Vec plane;
    Vec velocity;
    float staticFriction;
    float extraUpStaticFriction;
    float extraDownStaticFriction;
    float dynamicFriction;
    int priority;
    int pad34[3];
};

static __forceinline float hkFabs(float r) { return (float)fabs(r); }
static __forceinline float hkSqrt(float r) { return (float)sqrt(r); }
struct Input { Vec position; Vec velocity; Vec maxSurfaceVelocity; Vec upVector; int pad40[2]; Plane* constraints; };
struct Interaction { int pad[3]; int status; };
struct Output { int pad[9]; Interaction* planeInteractions; };
struct Entry { int index; Plane* plane; int flags; };
struct Simplex {
    Entry entries[4];
    int count;
    int pad34;
    Input* input;
    Output* output;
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
            if (staticFriction * staticFriction * planeVel2 >= horizontal * horizontal) {
                rel.subMul4(horizontal, perp);
                horizontal = 0.0f;
            }
        }
        float f = extra + staticFriction;
        float f2 = f * f; float limit = f2 * planeVel2;
        if (origVel2 - horizontal * horizontal - planeVel2 <= limit) {
            if (horizontal == 0.0f) {
                out->set(c->velocity);
                return;
            }
            rel.setMul4(horizontal, perp);
        }
    } else {
        if (origVel2 <= ((float)(staticFriction * staticFriction) + 1.0) * planeVel2) {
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


__forceinline float Sq(float a) { return a * a; }
// FUNCTION: 00c1dc60
static __declspec(noinline) void Edge(Simplex* s, Plane* a, Plane* b, const Vec* in, Vec* out) {
     
    Vec axis; axis.setCross(a->plane, b->plane);
    float len2 = axis.lengthSquared3();
    if (len2 <= 1.192092896e-07f) goto singles;
    {
    float inv = 1.0f / hkSqrt(len2);
    axis.mul4(inv);
    Vec pos;
    {
        Mat m; m.c0.setCross3(a->plane, b->plane); m.c1.setCross3(b->plane, axis); m.c2.setCross3(axis, a->plane);
        Vec t; pos.setAdd4(b->velocity, a->velocity);
        t.x = pos.dot3(axis) * 0.5; t.y = a->plane.dot3(a->velocity); t.z = b->plane.dot3(b->velocity);
        m.mul(t, pos);
    }
    pos.mul4(inv);
    int mask;
    {
        Vec absVel;
        absVel.x = hkFabs(pos.x); absVel.y = hkFabs(pos.y); absVel.z = hkFabs(pos.z); absVel.w = hkFabs(pos.w);
        const Vec& mx = s->input->maxSurfaceVelocity;
        mask = ((mx.x < absVel.x) ? 8 : 0) | ((mx.y < absVel.y) ? 4 : 0) | ((mx.z < absVel.z) ? 2 : 0) | ((mx.w < absVel.w) ? 1 : 0);
    }
    if (mask & 0xe) {
singles:
        s->output->planeInteractions[a - s->input->constraints].status = 2;
        s->output->planeInteractions[b - s->input->constraints].status = 2;
        if (a->priority > b->priority) { Single(s, b, in, out); Single(s, a, out, out); }
        else { Single(s, a, in, out); Single(s, b, out, out); }
        return;
    }
    Vec rel; rel.x = in->x - pos.x; rel.y = in->y - pos.y; rel.z = in->z - pos.z;
    float vel2 = rel.lengthSquared3();
    float vert = s->input->upVector.dot3(axis);
    float proj = rel.dot3(axis);
    float sf = a->staticFriction + b->staticFriction;
    if (vert * proj > 0.0f) sf += (a->extraUpStaticFriction + b->extraUpStaticFriction) * vert; else sf += (a->extraDownStaticFriction + b->extraDownStaticFriction) * vert;
    sf *= 0.5;
    float df = (a->dynamicFriction + b->dynamicFriction) * 0.5;
    float proj2 = proj * proj;
    if ((vel2 - proj2) * Sq(sf) >= proj2) { out->set(pos); return; }
    if (df < 1.0f && vel2 * 0.001 < proj * proj) {
        float f = hkFabs(1.0f / proj) * hkSqrt(vel2);
        float k = df + (1.0f - df) * f;
        proj = proj * k;
    }
    out->setAddMul4(pos, axis, proj);
    }
}

void Caller(Simplex* s, Vec* point) {
    Edge(s, s->entries[0].plane, s->entries[1].plane, &s->input->position, point);
    Edge(s, s->entries[1].plane, s->entries[2].plane, &s->input->velocity, &s->output->planeInteractions->pad[0] ? point : point);
}
