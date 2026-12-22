// FUNCTION: 0x00be3070
// STATUS: 99.2% improved from 98.2%: no explicit down-counter, loop test (unsigned)i < (unsigned)n with const n; left: lea eax (jac IV) before mov ecx (rows IV) in loop setup
// FLAGS: /O2 /Gy
// Build one linear and two angular Jacobian vectors for each coordinate axis.
template<class T> __forceinline T J_(T x) { return x ? x : x; }
__forceinline float Pad(float a) { float q = a; return q; }
struct __declspec(align(16)) hkVector4 {
    float x, y, z, w;
    __forceinline hkVector4& operator=(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; return *this; }
    __forceinline void setSub4(const hkVector4& a, const hkVector4& b) { x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w; }
    __forceinline void setCross(const hkVector4& a, const hkVector4& b) {
        const float nx = a(1) * b(2) - a(2) * b(1);
        const float ny = a(2) * b(0) - a(0) * b(2);
        const float nz = a(0) * b(1) - a(1) * b(0);
        set(nx, ny, nz, 0.0f); }
    __forceinline void set(float a, float b, float c, float d) { x = a; y = b; z = c; w = d; }
    __forceinline const float& operator()(int i) const { return (&x)[i]; }
    __forceinline void setMul(const hkVector4& a, const hkVector4& b) { x = a.x * b.x; y = a.y * b.y; z = a.z * b.z; w = a.w * b.w; }
    __forceinline void mul4(const hkVector4& a) { x = a.x * x; y = a.y * y; z = a.z * z; w = a.w * w; }
    __forceinline void mul4b(const hkVector4& a) { x = x * a.x; y = y * a.y; z = z * a.z; w = w * a.w; }
    __forceinline void add(const hkVector4& a) { x = x + a.x; y = y + a.y; z = z + a.z; w = w + a.w; }
    __forceinline float dot3(const hkVector4& a) const { return x * a.x + y * a.y + z * a.z; }
};
struct hkRotation { hkVector4 c0, c1, c2; };
struct hkTransform { hkRotation rot; hkVector4 position; };
__forceinline void RotateDirA(hkVector4& o, const hkRotation& r, const hkVector4& v)
{
    o.x = r.c0.x * v.x + r.c1.x * v.y + r.c2.x * v.z;
    o.y = r.c0.y * v.x + r.c1.y * v.y + r.c2.y * v.z;
    o.z = r.c0.z * v.x + r.c1.z * v.y + r.c2.z * v.z;
}
__forceinline void RotateDirB(hkVector4& o, const hkRotation& r, const hkVector4& v)
{
    o.x = r.c0.x * v.x + r.c1.x * v.y + r.c2.x * v.z;
    o.y = r.c0.y * v.x + r.c1.y * v.y + r.c2.y * v.z;
    o.z = r.c0.z * v.x + r.c1.z * v.y + r.c2.z * v.z;
}
struct Accum {
    char type; char identity; char pad_2[0x30 - 2];
    hkVector4 invMasses;
    hkVector4 center;
    hkRotation rot;
};
struct QueryIn {
    char pad_0[0x1c];
    float rhsFactor;
    float virtMassFactor;
    char pad_24[0x30 - 0x24];
    Accum* bodyA;
    Accum* bodyB;
};
struct Jac {
    hkVector4 lin;
    hkVector4 ang0;
    hkVector4 ang1;
    __forceinline void setAngA(hkVector4& dst, const Accum* acc, const hkVector4& t) {
        if (acc->identity) {
            dst.x = t.x; dst.y = t.y; dst.z = t.z;
        } else {
            RotateDirA(dst, acc->rot, t);
        }
        dst.w = 0.0f;
    }
    __forceinline void setAngB(hkVector4& dst, const Accum* acc, const hkVector4& t) {
        if (acc->identity) {
            dst.x = t.x; dst.y = t.y; dst.z = t.z;
        } else {
            RotateDirB(dst, acc->rot, t);
        }
        dst.w = 0.0f;
    }
};

struct QueryOut { Jac* jac; };
extern const hkVector4 g_identityRows[3];

// FUNCTION: 00be3070
void Constraint_ComputeFrames(const QueryIn* in, const hkTransform& frameA, const hkTransform& frameB, QueryOut& out)
{
    const Accum* A = in->bodyA;
    const Accum* B = in->bodyB;
    Jac* jac = out.jac;
    const int n = 3;
    int i = 0;
    do {
        const hkVector4& dof = g_identityRows[i];
        // The query pointer is reloaded for every row.
        const QueryIn* info = *(const QueryIn* volatile*)&in;
        float vmf = info->virtMassFactor;
        float f = info->rhsFactor;
        jac->lin = dof;
        hkVector4 dA; dA.setSub4(frameA.position, A->center);

        hkVector4 dB; dB.setSub4(frameB.position, B->center);


        {
            hkVector4 t; t.setCross(dA, dof);
t.y = t.y;

            jac->setAngA(jac->ang0, A, t);

        }
        {
            hkVector4 t; t.setCross(dof, dB);


            jac->setAngB(jac->ang1, B, t);

        }
        hkVector4 t0; t0.setMul(J_(jac)->ang0, jac->ang0);
        hkVector4 t1; t1.setMul(jac->ang1, jac->ang1);
        t0.mul4b(A->invMasses);
        t1.mul4b(J_(B)->invMasses);

        t0.add(t1);

        t0.w = B->invMasses.w + A->invMasses.w;
        float d = t0.x + t0.y + t0.z + t0.w;
        d += 1.1920928955078125e-07f;
        jac->ang1.w = d;
        jac->ang0.w = vmf / d;
        {
            hkVector4 e; e.setSub4(frameB.position, frameA.position);
            float err = e.dot3(dof);
            jac->lin.w = err * f;
        }

        jac->lin.x += 1.1920928955078125e-07f;
        *(char*)&jac->lin = 5;
        jac++;
        ++i;
    } while ((unsigned)i < (unsigned)n);
    out.jac = jac;
}
