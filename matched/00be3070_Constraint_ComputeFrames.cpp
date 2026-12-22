// FUNCTION: 0x00be3070
// STATUS: 97.3% improved from 95.4%: live Pad() in setAngA x row fixed setMul t0.x; left: loop-setup mov ecx order and setAngA column order (c1 vs c0 first)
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
    __forceinline void add(const hkVector4& a) { x = x + a.x; y = y + a.y; z = z + a.z; w = w + a.w; }
    __forceinline float dot3(const hkVector4& a) const { return x * a.x + y * a.y + z * a.z; }
};
struct hkRotation { hkVector4 c0, c1, c2; };
struct hkTransform { hkRotation rot; hkVector4 position; };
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
            float a = t.x, b = t.y, c = t.z;
            const hkVector4& col0 = acc->rot.c0;
            const hkVector4& col1 = acc->rot.c1;
            dst.x = Pad(a) * Pad(acc->rot.c0.x) + b * Pad(acc->rot.c1.x) + c * acc->rot.c2.x;
            dst.y = a * col0.y + b * col1.y + c * acc->rot.c2.y;
            dst.z = a * col0.z + b * col1.z + c * acc->rot.c2.z;
        }
        dst.w = 0.0f;
    }
    __forceinline void setAngB(hkVector4& dst, const Accum* acc, const hkVector4& t) {
        if (acc->identity) {
            dst.x = t.x; dst.y = t.y; dst.z = t.z;
        } else {
            dst.x = t.x * J_(acc)->rot.c0.x + t.y * J_(acc)->rot.c1.x + t.z * J_(acc)->rot.c2.x;
            dst.y = t.x * J_(acc)->rot.c0.y + t.y * acc->rot.c1.y + t.z * acc->rot.c2.y;
            dst.z = J_(&t)->x * acc->rot.c0.z + t.y * acc->rot.c1.z + J_(&t)->z * acc->rot.c2.z;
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
    int i = 0;
    int n = 3;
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

            jac->setAngA(jac->ang0, A, t);

        }
        {
            hkVector4 t; t.setCross(dof, dB);

            jac->setAngB(J_(jac)->ang1, B, t);

        }
        hkVector4 t0; t0.setMul(jac->ang0, jac->ang0);
        hkVector4 t1; t1.setMul(J_(jac)->ang1, jac->ang1);

        t0.setMul(t0, A->invMasses);
        t1.setMul(B->invMasses, t1);
t0.w = t0.w;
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
    } while (--n);
    out.jac = jac;
}
