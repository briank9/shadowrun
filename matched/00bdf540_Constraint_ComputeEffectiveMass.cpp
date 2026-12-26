// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Builds a solver row that holds the turning of two bodies about an axis, with limits, and moves the write position on.
// NAME: hkSolver_BuildAngularFrictionRow
struct __declspec(align(16)) hkVector4 {
    float x, y, z, w;
    __forceinline hkVector4& operator=(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; return *this; }
    __forceinline void setNeg4(const hkVector4& v) { x = -v.x; y = -v.y; z = -v.z; w = -v.w; }
    __forceinline void setMul4(const hkVector4& a, const hkVector4& b) {
        x = a.x * b.x; y = a.y * b.y; z = a.z * b.z; w = a.w * b.w;
    }
    __forceinline void mul4(const hkVector4& v) { x *= v.x; y *= v.y; z *= v.z; w *= v.w; }
    __forceinline void add4(const hkVector4& v) { x += v.x; y += v.y; z += v.z; w += v.w; }
    __forceinline float horizontalAdd3() const { return x + y + z; }
    __forceinline float dot3(const hkVector4& v) const { return x * v.x + y * v.y + z * v.z; }
    __forceinline void setRotatedDir(const hkVector4* m, const hkVector4& v) {
        float vx = v.x, vy = v.y, vz = v.z;
        x = m[0].x * vx + m[1].x * vy + m[2].x * vz;
        y = m[0].y * vx + m[1].y * vy + m[2].y * vz;
        z = m[0].z * vx + m[1].z * vy + m[2].z * vz;
        w = 0.0f;
    }
};
struct Body {
    char pad;
    bool identity;
    char pad2[0x30 - 2];
    hkVector4 invInertia;
    hkVector4 center;
    hkVector4 rotation[3];
};
struct Constraint {
    hkVector4 axisA, direction, axisB;
};
struct Input {
    char pad[0x1c];
    float bias, scale;
    char pad24[0x30 - 0x24];
    Body* a;
    Body* b;
};
struct AngularJacobian {
    hkVector4 angular[2];
    __forceinline float getInvEffMass(const Body* a, const Body* b) const {
        hkVector4 t0; t0.setMul4(angular[0], angular[0]);
        hkVector4 t1; t1.setMul4(angular[1], angular[1]);
        t0.mul4(a->invInertia);
        t1.mul4(b->invInertia);
        t0.add4(t1);
        float s = t0.horizontalAdd3();
        return float(s + (double)1.1920929e-07f);
    }
};

// FUNCTION: 00bdf540
void Constraint_ComputeEffectiveMass(const Constraint* c, const Input* in, AngularJacobian** out) {
    AngularJacobian* j = *out;
    float scale = in->scale;
    Body* a = in->a;
    Body* b = in->b;
    if (a->identity)
        j->angular[0] = c->direction;
    else
        j->angular[0].setRotatedDir(a->rotation, c->direction);
    if (b->identity)
        j->angular[1].setNeg4(c->direction);
    else {
        hkVector4 opposite;
        opposite.setNeg4(c->direction);
        j->angular[1].setRotatedDir(b->rotation, opposite);
    }
    j->angular[0].w = scale / j->getInvEffMass(a, b);
    double rhs = -c->axisA.dot3(c->axisB) * in->bias;
    *out = j + 1;
    j->angular[1].w = float(rhs);
    j->angular[0].x += (double)1.1920929e-07f;
    *(unsigned char*)j = 0x0b;
}
