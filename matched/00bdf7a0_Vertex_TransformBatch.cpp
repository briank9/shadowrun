// STATUS: MATCH
// NOTE: unused references to g_unusedReal are no-code knobs for the x87 operand order, probably not original source.
// FLAGS: /O2 /Gy
// DOES: [Physics] Builds a solver row of kind 0x0D for each of several axes, each with its error.
// NAME: hkSolver_BuildAngularFrictionRows
extern const float g_unusedReal; // only bound to unused references: no code, x87 load order
struct __declspec(align(16)) hkVector4 {
    float x, y, z, w;
    __forceinline hkVector4& operator=(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; return *this; }
    __forceinline void setNeg4(const hkVector4& v) { x = -v.x; y = -v.y; z = -v.z; w = -v.w; }
    __forceinline void setMul4(const hkVector4& a, const hkVector4& b) {
        x = a.x * b.x; y = a.y * b.y; z = a.z * b.z; w = a.w * b.w;
    }
    __forceinline void mul4(const hkVector4& v) {const float& zu1 = g_unusedReal;  x *= v.x; y *= v.y; z *= v.z; w *= v.w; }
    __forceinline void add4(const hkVector4& v) { x += v.x; y += v.y; z += v.z; w += v.w; }
    __forceinline float horizontalAdd3() const { return x + y + z; }
    __forceinline float dot3(const hkVector4& v) const { return x * v.x + y * v.y + z * v.z; }
    __forceinline void setRotatedDir(const hkVector4* m, const hkVector4& v) {const float& zu2 = g_unusedReal; 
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
struct Input {
    int pad0;
    float bias, scale;
    char padc[0x30 - 0xc];
    Body* a;
    Body* b;
};
struct AngularJacobian {
    hkVector4 angular[2]; float rhs; float pad[3];
    __forceinline float getInvEffMass(const Body* a, const Body* b) const {
        hkVector4 t0; t0.setMul4(angular[0], angular[0]);
        hkVector4 t1; t1.setMul4(angular[1], angular[1]);
        t0.mul4(a->invInertia);
        t1.mul4(b->invInertia);
        t0.add4(t1);
        float s = t0.horizontalAdd3();
        return float(s + 1.1920928955078125e-07);
    }
};

struct Pair { float a, b; };
struct Batch { const hkVector4* m_dirs; const Pair* m_pairs; float m_scale; int m_num; };

static __forceinline void buildAngular(const hkVector4& dir, const Input& q, AngularJacobian& jac) {const float& zu3 = g_unusedReal; const float& zu4 = g_unusedReal; const float& zu5 = g_unusedReal; const float& zu6 = g_unusedReal; const float& zu7 = g_unusedReal; const float& zu8 = g_unusedReal; 
        const Body* a = q.a;
        const Body* b = q.b;
        if (a->identity)
            jac.angular[0] = dir;
        else
            jac.angular[0].setRotatedDir(a->rotation, dir);
const float& zu9 = g_unusedReal;         if (b->identity)
            jac.angular[1].setNeg4(dir);
        else {
            hkVector4 opposite;
            opposite.setNeg4(dir);
            jac.angular[1].setRotatedDir(b->rotation, opposite);
        }
        jac.angular[0].w = 1.0f / jac.getInvEffMass(a, b);
}

// FUNCTION: 00bdf7a0
void Vertex_TransformBatch(const Batch* c, const Input* in, AngularJacobian** out) {
    AngularJacobian* j = *out;
    const hkVector4* dir = c->m_dirs;
    const Pair* pr = c->m_pairs;
    for (int i = c->m_num - 1; i >= 0; i--) {
        const Input& q = *in; buildAngular(*dir, q, *j);
        j->angular[1].w = in->scale * pr->b;
        j->rhs = q.bias * c->m_scale;
        j->angular[0].x += 1.1920928955078125e-07;
        *(unsigned char*)j = 0x0d;
        j++; dir++; pr++;
    }
    *out = j;
}
