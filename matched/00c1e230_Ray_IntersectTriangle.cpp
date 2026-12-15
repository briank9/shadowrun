// STATUS: 48.7% Havok three-plane velocity projection. x87 instruction order, mask branch and edge helper ABI differ.
// FLAGS: /O2 /Gy
// Three-plane intersection in the Havok simplex solver.
#include <math.h>
#include <float.h>

struct __declspec(align(16)) Vec {
    float x, y, z, w;
    __forceinline void setCross(const Vec& a, const Vec& b) {
        x = a.y * b.z - a.z * b.y;
        y = a.z * b.x - a.x * b.z;
        z = a.x * b.y - a.y * b.x;
        w = 0.0f;
    }
    __forceinline float dot3(const Vec& b) const {
        return x * b.x + y * b.y + z * b.z;
    }
    __forceinline void scale(float s) {
        x *= s; y *= s; z *= s; w *= s;
    }
    __forceinline void setAbs(const Vec& a) {
        x = fabsf(a.x); y = fabsf(a.y); z = fabsf(a.z); w = fabsf(a.w);
    }
    __forceinline int greater(const Vec& a) const {
        return (a.x < x ? 8 : 0) | (a.y < y ? 4 : 0) | (a.z < z ? 2 : 0) | (a.w < w ? 1 : 0);
    }
    __forceinline void set(const Vec& a) {
        x = a.x; y = a.y; z = a.z; w = a.w;
    }
};
struct Plane { Vec normal, velocity; char pad20[32]; };
struct Input {
    Vec position;
    Vec velocity;
    Vec maxVelocity;
    Vec preferredDirection;
    int pad40[2];
    Plane* planes;
};
struct Interaction { int pad0[3]; int touched; };
struct Output {
    Vec position;
    Vec velocity;
    int pad20;
    Interaction* interactions;
};
struct Entry { int index; Plane* plane; int flags; };
struct Simplex {
    Entry entries[4];
    int count;
    int pad34;
    Input* input;
    Output* output;
    __forceinline void mark(Plane* p) {
        output->interactions[p - input->planes].touched = 1;
    }
};

void Sort_BodyPairsByDistance(Simplex*);
void ProjectOnEdge(Simplex*, Plane*, Plane*, const Vec*, Vec*);
static __declspec(noinline) void Physics_ComputeEdgeContact(Simplex* s, Plane* a, Plane* b, const Vec* v, Vec* out)
{
    ProjectOnEdge(s, a, b, v, out);
}

__forceinline int CheckProjection(Simplex* s, Plane* a, Plane* b, Plane* c, Vec& v)
{
    struct Matrix { Vec bc, ca, ab; } m;
    m.bc.setCross(b->normal, c->normal);
    m.ca.setCross(c->normal, a->normal);
    m.ab.setCross(a->normal, b->normal);
    float det = a->normal.dot3(m.bc);
    if (!(fabsf(det) < FLT_EPSILON)) {
        Vec d;
        d.x = a->normal.dot3(a->velocity);
        d.y = b->normal.dot3(b->velocity);
        d.z = c->normal.dot3(c->velocity);
        v.x = d.x * m.bc.x + d.y * m.ca.x + d.z * m.ab.x;
        v.y = d.x * m.bc.y + d.y * m.ca.y + d.z * m.ab.y;
        v.z = d.x * m.bc.z + d.y * m.ca.z + d.z * m.ab.z;
        v.w = 0;
        v.scale(1.0f / det);
        Vec mag;
        mag.setAbs(v);
        return mag.greater(s->input->maxVelocity) & 14;
    }
    return 1;
}

// FUNCTION: 00c1e230
static __declspec(noinline) void Ray_IntersectTriangle(Simplex* s, Plane* a, Plane* b, Plane* c,
                                                      int sort, const Vec* velocity, Vec* out)
{
    Vec v;
    if (CheckProjection(s, a, b, c, v)) {
        if (sort) {
            Sort_BodyPairsByDistance(s);
            a = s->entries[0].plane;
            b = s->entries[1].plane;
            c = s->entries[2].plane;
        }
        s->mark(a);
        s->mark(b);
        s->mark(c);
        int n = s->count;
        Physics_ComputeEdgeContact(s, a, b, velocity, out);
        if (n == s->count) Physics_ComputeEdgeContact(s, a, c, out, out);
        if (n == s->count) Physics_ComputeEdgeContact(s, b, c, out, out);
    } else {
        out->set(v);
    }
}

void ProjectOnThreePlanes(Simplex* s, Plane* a, Plane* b, Plane* c, int sort, const Vec* velocity, Vec* out)
{
    Ray_IntersectTriangle(s, a, b, c, sort, velocity, out);
}
