// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Builds a solver row that keeps the turning of two bodies about an axis between two angles; the same as be2960.
// NAME: hkSolver_BuildAngularLimitRow_00bea710
struct __declspec(align(16)) Vec4 {
    float x, y, z, w;
    __forceinline void operator=(const Vec4& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
    __forceinline void negate(const Vec4& v) { x = -v.x; y = -v.y; z = -v.z; w = -v.w; }
    __forceinline void rotate(const Vec4* m, const Vec4& v) {
        float a = v.x, b = v.y, c = v.z;
        x = m[0].x * a + m[1].x * b + m[2].x * c;
        y = m[0].y * a + m[1].y * b + m[2].y * c;
        z = m[0].z * a + m[1].z * b + m[2].z * c;
        w = 0.0f;
    }
    __forceinline void rotateColumns(const Vec4* m, const Vec4& v) {
        float a = v.x, b = v.y, c = v.z;
        const Vec4& i = m[0];
        const Vec4& j = m[1];
        const Vec4& k = m[2];
        x = i.x * a + j.x * b + k.x * c;
        y = i.y * a + j.y * b + k.y * c;
        z = i.z * a + j.z * b + k.z * c;
        w = 0.0f;
    }
    __forceinline void setMul(const Vec4& a, const Vec4& b) {
        x = a.x * b.x; y = a.y * b.y; z = a.z * b.z;
    }
    __forceinline void mul(const Vec4& a) { x *= a.x; y *= a.y; z *= a.z; }
    __forceinline void add(const Vec4& a) { x += a.x; y += a.y; z += a.z; }
};

struct Body {
    unsigned char type, identity;
    char pad2[0x30 - 2];
    Vec4 invMasses;
    Vec4 center;
    Vec4 rotation[3];
};
struct Joint {
    Vec4 axis;
    Vec4 limits;
};
struct Query {
    float pad0[2];
    float factor;
    char padC[0x30 - 0xc];
    const Body* a;
    const Body* b;
};
struct Row { Vec4 axisA, axisB, bounds; };
struct Output { Row* next; };

// FUNCTION: 00bea710
void Physics_ComputeJointJacobian(const Joint* joint, const Query* query, Output* __restrict output)
{
    float scale = joint->limits.w;
    Row* row = output->next;
    const Body* a = query->a;
    const Body* b = query->b;
    if (a->identity)
        row->axisA = joint->axis;
    else
        row->axisA.rotate(a->rotation, joint->axis);
    if (b->identity)
        row->axisB.negate(joint->axis);
    else {
        Vec4 negative;
        negative.x = -joint->axis.x;
        negative.y = -joint->axis.y;
        negative.z = -joint->axis.z;
        row->axisB.rotateColumns(b->rotation, negative);
    }

    Vec4 t0, t1;
    t0.setMul(row->axisA, row->axisA);
    t1.setMul(row->axisB, row->axisB);
    t0.mul(a->invMasses);
    t1.mul(b->invMasses);
    t0.add(t1);
    float diagonal = t0.y + t0.x + t0.z;
    diagonal += 1.1920928955078125e-07;
    row->axisA.w = scale / diagonal;
    float factor = -query->factor;
    float lower = joint->limits.x;
    float upper = joint->limits.y;
    row->axisB.w = joint->limits.z * factor;
    output->next = row + 1;
    row->bounds.x = lower * factor * scale;
    row->bounds.y = upper * factor * scale;
    row->bounds.z = scale;
    row->axisA.x += 1.1920928955078125e-07;
    *(unsigned char*)row = 12;
}
