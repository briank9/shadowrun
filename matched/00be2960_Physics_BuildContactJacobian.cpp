// STATUS: 98.1% Both 625 bytes. Only x87 operand order in the second rotation and diagonal sum differs.
// FLAGS: /O2 /Gy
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
        const Vec4& k = m[2];
        const Vec4& i = m[0];
        const Vec4& j = m[1];
        x = i.x * a + j.x * b + k.x * c;
        y = i.y * a + j.y * b + k.y * c;
        z = i.z * a + j.z * b + k.z * c;
        w = 0.0f;
    }
    __forceinline void setMul(const Vec4& a, const Vec4& b) {
        x = a.x * b.x; y = a.y * b.y; z = a.z * b.z;
    }
    __forceinline void mul(const Vec4& a) { x *= a.x; y *= a.y; z *= a.z; }
    __forceinline float sum() const { return x + y + z; }
    __forceinline void setAdd(const Vec4& a, const Vec4& b) { x = a.x + b.x; y = a.y + b.y; z = a.z + b.z; }
};

struct Body {
    unsigned char type, identity;
    char pad2[0x30 - 2];
    Vec4 invMasses;
    Vec4 center;
    Vec4 rotation[3];
};
struct Contact {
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

// FUNCTION: 00be2960
void Physics_BuildContactJacobian(const Contact* contact, const Query* query, Output* __restrict output)
{
    float scale = contact->limits.w;
    Row* row = output->next;
    const Body* a = query->a;
    const Body* b = query->b;
    if (a->identity)
        row->axisA = contact->axis;
    else
        row->axisA.rotate(a->rotation, contact->axis);
    if (b->identity)
        row->axisB.negate(contact->axis);
    else {
        Vec4 negative;
        negative.x = -contact->axis.x;
        negative.y = -contact->axis.y;
        negative.z = -contact->axis.z;
        row->axisB.rotateColumns(b->rotation, negative);
    }

    Vec4 t0, t1;
    t0.setMul(row->axisA, row->axisA);
    t1.setMul(row->axisB, row->axisB);
    t0.mul(a->invMasses);
    t1.mul(b->invMasses);
    t0.setAdd(t0, t1);
    float diagonal = t0.sum();
    diagonal += 1.1920928955078125e-07;
    row->axisA.w = scale / diagonal;
    float factor = -query->factor;
    float lower = contact->limits.x;
    float upper = contact->limits.y;
    row->axisB.w = contact->limits.z * factor;
    output->next = row + 1;
    row->bounds.x = lower * factor * scale;
    row->bounds.y = upper * factor * scale;
    row->bounds.z = scale;
    row->axisA.x += 1.1920928955078125e-07;
    *(unsigned char*)row = 12;
}
