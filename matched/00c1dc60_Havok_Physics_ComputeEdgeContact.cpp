// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Solves a character's movement against two surfaces at once: finds the velocity along their shared edge, applies friction and writes the new velocity; when the edge velocity would exceed the surface limit it marks both surfaces and handles them one after the other instead.
// NAME: hkpSimplexSolver, solve for two planes (own name)
// NOTE: no knobs; the caller below only shows the two call shapes that fix the register arguments.
// Havok 4.5 hkSimplexSolver: solve against two surface constraints (solve 2d), register ABI (eax = out).
#include <math.h>

struct __declspec(align(16)) Vec {
    float v[4];
    __forceinline float& operator()(int i) { return v[i]; }
    __forceinline const float& operator()(int i) const { return v[i]; }
    __forceinline void setSub4(const Vec& a, const Vec& b) { (*this)(0) = a(0) - b(0); (*this)(1) = a(1) - b(1); (*this)(2) = a(2) - b(2); (*this)(3) = a(3) - b(3); }
    __forceinline void setAdd4(const Vec& a, const Vec& b) { for (int i = 0; i < 4; i++) v[i] = a.v[i] + b.v[i]; }
    __forceinline void setCross(const Vec& a, const Vec& b) { (*this)(0) = a(1) * b(2) - a(2) * b(1); (*this)(1) = a(2) * b(0) - a(0) * b(2); (*this)(2) = a(0) * b(1) - a(1) * b(0); (*this)(3) = 0.0f;  }
    __forceinline void setCross3(const Vec& a, const Vec& b) {float nx = a(1) * b(2) - a(2) * b(1); float ny = a(2) * b(0) - a(0) * b(2); float nz = a(0) * b(1) - a(1) * b(0); (*this)(0) = nx; (*this)(1) = ny; (*this)(2) = nz; }
    __forceinline void setCross3v(const Vec& a, const Vec& b) {float nx = a.v[1] * b.v[2] - a.v[2] * b.v[1]; float ny = a.v[2] * b.v[0] - a.v[0] * b.v[2]; float nz = a.v[0] * b.v[1] - a.v[1] * b.v[0]; v[0] = nx; v[1] = ny; v[2] = nz; }
    __forceinline void setAddMul4(const Vec& a, const Vec& b, float s) { (*this)(0) = b(0) * s + a(0); (*this)(1) = b(1) * s + a(1); (*this)(2) = b(2) * s + a(2); (*this)(3) = b(3) * s + a(3);  }
    __forceinline float lengthSquared3() const { return v[0] * v[0] + v[1] * v[1] + v[2] * v[2]; }
    __forceinline float dot3(const Vec& b) const { return (*this)(0) * b(0) + (*this)(1) * b(1) + (*this)(2) * b(2);  }
    __forceinline float dot3v(const Vec& b) const { return v[0] * b(0) + v[1] * b(1) + v[2] * b(2);  }
    __forceinline void mul4(float s) { v[0] *= s; v[1] *= s; v[2] *= s; v[3] *= s;  }
    __forceinline void setMul4(float s, const Vec& a) { (*this)(0) = s * a(0); (*this)(1) = s * a(1); (*this)(2) = s * a(2); (*this)(3) = s * a(3); }
    __forceinline void subMul4(float s, const Vec& a) { (*this)(0) -= s * a(0); (*this)(1) -= s * a(1); (*this)(2) -= s * a(2); (*this)(3) -= a(3) * s; }
    __forceinline void set(float a, float b, float c, float d) { v[0] = a; v[1] = b; v[2] = c; v[3] = d; }
    __forceinline void set(const Vec& a) { (*this)(0) = a(0); (*this)(1) = a(1); (*this)(2) = a(2); (*this)(3) = a(3);  }
};
struct Mat { Vec c0, c1, c2;
  __forceinline void mul(const Vec& v, Vec& o) const { float r = v.v[0], d0 = v.v[1], d1 = v.v[2]; const float a0 = c0.v[0] * r + c1.v[0] * d0 + c2.v[0] * d1; const float a1 = c0.v[1] * r + c1.v[1] * d0 + c2.v[1] * d1; const float a2 = d0 * c1(2) + r * c0(2) + d1 * c2(2); o.set(a0, a1, a2, 0.0f); }
};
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
     
    Vec pos; Vec axis; axis.setCross(a->plane, b->plane);
    const float len2 = axis.lengthSquared3();
    if (len2 <= 1.192092896e-07f) goto singles;
    {
    float len = hkSqrt(len2); float inv = 1.0f / len;
    axis.mul4(inv);
     
    {
        Mat m; m.c0.setCross3(a->plane, b->plane); m.c1.setCross3v(b->plane, axis); m.c2.setCross3v(axis, a->plane);
        Vec t; pos.setAdd4(b->velocity, a->velocity);
        t(0) = pos.dot3(axis) * 0.5; float d0 = a->plane.dot3(a->velocity); float d1 = b->velocity.dot3(b->plane); t.v[1] = d0; t.v[2] = d1;
          m.mul(t, pos);
    }
    pos.mul4(inv);
    int mask;
    {
        Vec absVel;
        absVel(0) = hkFabs(pos(0)); absVel(1) = hkFabs(pos(1)); absVel(2) = hkFabs(pos(2)); absVel(3) = hkFabs(pos(3));
        const Vec& mx = s->input->maxSurfaceVelocity;
        mask = ((mx(0) < absVel(0)) ? 8 : 0) | ((mx(1) < absVel(1)) ? 4 : 0) | ((mx(2) < absVel(2)) ? 2 : 0) | ((mx(3) < absVel(3)) ? 1 : 0);
    }
    if (mask & 0xe) {
singles:
        s->output->planeInteractions[a - s->input->constraints].status = 2;
        s->output->planeInteractions[b - s->input->constraints].status = 2;
        if (a->priority > b->priority) { Single(s, b, in, out); Single(s, a, out, out); }
        else { Single(s, a, in, out); Single(s, b, out, out); }
        return;
    }
    Vec rel; rel(0) = (*in)(0) - pos(0); rel(1) = (*in)(1) - pos(1); rel(2) = (*in)(2) - pos(2);
    float vel2 = rel.lengthSquared3();
    float vert = axis.dot3(s->input->upVector);
    float proj = rel.dot3v(axis);
    float sf = a->staticFriction + b->staticFriction;
    if (vert * proj > 0.0f) sf += (a->extraUpStaticFriction + b->extraUpStaticFriction) * vert; else sf += (a->extraDownStaticFriction + b->extraDownStaticFriction) * vert;
    sf *= 0.5;
    float df = (a->dynamicFriction + b->dynamicFriction) * 0.5;
    float proj2 = proj * proj;
    if ((vel2 - proj2) * Sq(sf) >= proj2) { out->set(pos); return; }
    if (df < 1.0f && vel2 * 0.001f < proj * proj) {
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
