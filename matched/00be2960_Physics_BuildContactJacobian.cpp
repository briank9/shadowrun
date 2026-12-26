// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Builds a solver row that keeps the turning of two bodies about an axis between two angles.
// NAME: hkSolver_BuildAngularLimitRow
// NOTE: rotation y/z flips via pointer-join leaf forms in rotateB (lesson 34); setAdd/sum fadd order via unused const float& refs + self-assigns (lesson 39).
template<class T> inline T J_(T x){ return x ? x : x; }
struct __declspec(align(16)) Vec4 {
    float x, y, z, w;
    __forceinline const float& operator()(int i) const { return (&x)[i]; }
    __forceinline void operator=(const Vec4& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
    __forceinline void negate(const Vec4& v) { x = -v.x; y = -v.y; z = -v.z; w = -v.w; }
    __forceinline void rotateA(const Vec4* m, const Vec4& v) {
        const float& dqA_0 = m[1].y;
        float a = v.x, b = v.y, c = v.z;
        x = m[0].x * a + m[1].x * b + m[2].x * c;
        y = m[0].y * a + m[1].y * b + m[2].y * c;
        z = m[0].z * a + m[1].z * b + m[2].z * c;
        w = 0.0f;
    }
    __forceinline void rotateB(const Vec4* m, const Vec4& v) {

        float a = v.x, b = v.y, c = v.z;
        x = m[0].x * a + m[1].x * b + m[2].x * c;
        y = m[0].y * a + J_(&m[1].y)[0] * v(1) + m[2].y * c;
        z = m[0].z * J_(&v)->x + J_(&m[1].z)[0] * b + J_(&m[2].z)[0] * c;
        w = 0.0f;
    }
    __forceinline void setMulA(const Vec4& a, const Vec4& b) {
        const float& dqC_0 = a.x; const float& dqC_1 = b.y; const float& dqC_2 = a.x; const float& dqC_3 = x; const float& dqC_4 = x; const float& dqC_5 = x;
        x = a.x * b.x; y = a.y * b.y; z = a.z * b.z;
    }
    __forceinline void setMulB(const Vec4& a, const Vec4& b) {

        x = a.x * b.x; y = a.y * b.y; z = a.z * b.z;
    }
    __forceinline void mulA(const Vec4& a) {  x *= a.x; y *= a.y; z *= a.z; }
    __forceinline void mulB(const Vec4& a) {  x *= a.x; y *= a.y; z *= a.z; }
    __forceinline float sum() const {  return x + y + z; }
    __forceinline void setAdd(const Vec4& a, const Vec4& b) {  x = a.x + b.x; y = a.y + b.y; z = a.z + b.z; }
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
        row->axisA.rotateA(a->rotation, contact->axis);

    if (b->identity)
        row->axisB.negate(contact->axis);
    else {
        Vec4 negative;
        negative.x = -contact->axis.x;
        negative.y = -contact->axis.y;
        negative.z = -contact->axis.z;

        row->axisB.rotateB(b->rotation, negative);
         negative.z = negative.z;
    }

    Vec4 t0, t1;
    t0.setMulA(row->axisA, row->axisA);
    t1.setMulB(row->axisB, row->axisB);
    const float& d5_0 = b->rotation[1].x; const float& d5_1 = t0.z; const float& d5_2 = a->invMasses.x; const float& d5_3 = contact->axis.x; const float& d5_4 = a->rotation[0].x; const float& d5_5 = row->axisB.y; const float& d5_6 = t0.x; t1.z = t1.z;
    t0.mulA(a->invMasses);
    t1.mulB(b->invMasses);
     t1.y = t1.y;
    t0.setAdd(t0, *J_(&t1));
    const float& d7_0 = t0.x; const float& d7_1 = t1.y; const float& d7_2 = a->invMasses.x; const float& d7_3 = a->rotation[0].x; const float& d7_4 = row->axisB.y; const float& d7_5 = a->rotation[0].x; const float& d7_6 = b->rotation[1].x; t0.y = t0.y;
    float diagonal = t0.sum();
     t1.y = t1.y;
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
