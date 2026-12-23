// STATUS: MATCH
// FLAGS: /O2 /Gy /GS- /EHs-c-
// DOES: [Physics] Ball-and-socket chain solver (Havok): writes the solver record of a chain of joints (type 0x19: header, body offsets) and builds and factors its block tridiagonal matrix.
// NOTE: contains the body of 00bdd160 inlined. Called by hkBallSocketChainData::vf07 (00ac0370).
// NOTE: values that the original keeps in 8-byte slots are written as `const double`; plain floats give another x87 spill pattern with SP1,
// which may mean the original was built with VS2005 RTM. No-code helpers: Tn() (join), Pd() (copy), `if (0) ExtUse(&f)` keeps the mass in
// memory, JAC() cursors point at m_angular[0].z.
typedef float hkReal;
struct hkSimdReal {
    hkReal m_real;
    __forceinline hkSimdReal() {}
    __forceinline hkSimdReal(hkReal r) : m_real(r) {}
    __forceinline operator hkReal() const { return m_real; }
};
struct __declspec(align(16)) hkVector4 {
    hkReal x, y, z, w;
    __forceinline hkVector4() {}
    __forceinline void operator=(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
    __forceinline hkReal& operator()(int i) { return (&x)[i]; }
    __forceinline const hkReal& operator()(int i) const { return (&x)[i]; }
    __forceinline void setZero4() { x = y = z = w = 0; }
    __forceinline void setMul4(const hkVector4& a, const hkVector4& b) { x = a.x * b.x; y = a.y * b.y; z = a.z * b.z; w = a.w * b.w; }
    __forceinline void setMul4(const hkSimdReal& rs, const hkVector4& a) { hkReal r = hkReal(rs); x = r * a.x; y = r * a.y; z = r * a.z; w = r * a.w; }
    __forceinline void mul4(const hkVector4& a) { x *= a.x; y *= a.y; z *= a.z; w *= a.w; }
    __forceinline void add4(const hkVector4& a) { x += a.x; y += a.y; z += a.z; w += a.w; }
    __forceinline void sub4(const hkVector4& a) { x -= a.x; y -= a.y; z -= a.z; w -= a.w; }
    __forceinline hkSimdReal getSimdAt(int i) const { return (&x)[i]; }
    __forceinline hkSimdReal horizontalAdd3() const { return y + x + z; }
};
template<class T> __forceinline T Tn(T x) { return x ? x : x; }
__forceinline hkReal Pd(hkReal a) { hkReal q = a; return q; }
struct hkMatrix3;
extern "C" void hkMatrix3_setMulMat3Mat3(hkMatrix3* thisMatrix, const hkMatrix3& aTb, const hkMatrix3& bTc);
extern "C" void hkMatrix3_invertSymmetric(hkMatrix3& thisMatrix);
struct hkMatrix3 {
    hkVector4 m_col0, m_col1, m_col2;
    __forceinline hkMatrix3() {}
    __forceinline hkVector4& getColumn(int i) { return (&m_col0)[i]; }
    __forceinline const hkVector4& getColumn(int i) const { return (&m_col0)[i]; }
    __forceinline hkReal& operator()(int r, int c) { return getColumn(c)(r); }
    __forceinline const hkReal& operator()(int r, int c) const { return getColumn(c)(r); }
    __forceinline void operator=(const hkMatrix3& a) { m_col0 = a.getColumn(0); m_col1 = a.getColumn(1); m_col2 = a.getColumn(2); }
    __forceinline void setZero() { hkVector4 zero; zero.setZero4(); getColumn(0) = zero; getColumn(1) = zero; getColumn(2) = zero; }
    __forceinline void _sub(const hkMatrix3& a) { getColumn(0).sub4(a.getColumn(0)); getColumn(1).sub4(a.getColumn(1)); getColumn(2).sub4(a.getColumn(2)); }
    __forceinline void _setMul(const hkMatrix3& a, const hkMatrix3& b) { hkMatrix3_setMulMat3Mat3(this, a, b); }
    __forceinline void _setTranspose(const hkMatrix3& s) {
        hkMatrix3& d = *this;
        d(0,0) = s(0,0); d(1,1) = s(1,1); d(2,2) = s(2,2);
        d(3,0) = 0.0f; d(3,1) = 0.0f; d(3,2) = 0.0f;
        d(1,0) = s(0,1); d(0,1) = s(1,0); d(2,0) = s(0,2); d(0,2) = s(2,0); d(2,1) = s(1,2); d(1,2) = s(2,1);
    }
};
struct hkpVelocityAccumulator { char pad[0x30]; hkVector4 m_invMasses; };
void ExtUse(void*);
struct hkp1Lin2AngJacobian {
    hkVector4 m_linear0;
    hkVector4 m_angular[2];
    // off-diagonal element between two neighbouring joints: body B of this one is body A of the other
    __forceinline hkReal getNonDiagSharedBody(const hkpVelocityAccumulator& mB, const hkp1Lin2AngJacobian& o, hkReal& f) const {
        hkVector4 t0; t0.setMul4(o.m_linear0, m_linear0);
        hkVector4 t1; t1.setMul4(m_angular[1], o.m_angular[0]);
        f = mB.m_invMasses.w; const double d = f;
        hkVector4 t2; t2.x = (hkReal)(d * t0.x); t2.y = (hkReal)(d * t0.y); t2.z = (hkReal)(d * t0.z);
        t1.x *= Pd(mB.m_invMasses.x); t1(1) *= mB.m_invMasses.y; t1.z = mB.m_invMasses(2) * t1.z;
        t1.sub4(t2);
        return t1.horizontalAdd3();
    }
};
#define JAC(p) ((const hkp1Lin2AngJacobian*)((const char*)(p) - 0x18))
struct Triple { hkMatrix3 m_lower, m_diagInv, m_upper; };
#define HK_REAL_EPSILON 1.192092896e-07f

static __forceinline void buildAndFactorMatrix(const int* accumOffsets, Triple* out, int n, hkReal cfm, const hkp1Lin2AngJacobian* jac, const char* base)
{
    hkMatrix3 prevB; prevB.setZero();
    hkMatrix3 prevU; prevU.setZero();
    hkReal m, m2;
    int k = 0;
    if (k < n) {
    int off = 0;
    const int* p = accumOffsets + 1;
    const double dcfm = cfm;
    const hkp1Lin2AngJacobian* jacA = (const hkp1Lin2AngJacobian*)((const char*)jac + 0x18); // see JAC()
    for (; k < n; k++, off += 0x90, p++) {
        hkMatrix3 diag;
        for (int i = 0; i < 3; i++) {
            int j = i;
            if (j < 3) {
                const hkpVelocityAccumulator& mB = *(const hkpVelocityAccumulator*)(base + p[0]);
                const hkpVelocityAccumulator& mA = *(const hkpVelocityAccumulator*)(base + p[-1]);
                const double lx = JAC(jacA)->m_linear0.x, ly = JAC(jacA)->m_linear0.y; const double lz = JAC(jacA)->m_linear0.z;
                const double ax = JAC(jacA)->m_angular[0].x, ay = JAC(jacA)->m_angular[0].y, az = JAC(jacA)->m_angular[0].z;
                const double bx = JAC(jacA)->m_angular[1].x, by = JAC(jacA)->m_angular[1].y, bz = JAC(jacA)->m_angular[1].z;
                hkSimdReal sA = mA.m_invMasses.getSimdAt(3); hkSimdReal sB = mB.m_invMasses.getSimdAt(3); const hkReal rA=sA, rB=sB; const double massA=Tn(rA), massB=Tn(rB);
                const double iax = mA.m_invMasses.x, iay = mA.m_invMasses.y, iaz = mA.m_invMasses.z;
                const double ibx = mB.m_invMasses.x, iby = mB.m_invMasses.y, ibz = mB.m_invMasses.z;
                const hkp1Lin2AngJacobian* jacB = jacA;
                for (; j < 3; j++) {
                    const hkp1Lin2AngJacobian& o = *JAC(jacB);
                    const hkVector4& ol = o.m_linear0; const hkVector4& oa = o.m_angular[0]; const hkVector4& ob = o.m_angular[1];
                    hkVector4 lin; lin.x = (hkReal)(ol.x * lx); lin.y = (hkReal)(ol.y * ly); lin.z = (hkReal)(ol.z * lz);
                    hkVector4 a0; a0.x = (hkReal)(oa.x * ax); a0.y = (hkReal)(oa.y * ay); a0.z = (hkReal)(oa.z * az);
                    hkVector4 a1; a1.x = (hkReal)(ob.x * bx); a1.y = (hkReal)(ob.y * by); a1.z = (hkReal)(ob.z * bz);
                    hkVector4 linA; linA.x = (hkReal)(massA * lin.x); linA.y = (hkReal)(massA * lin.y); linA.z = (hkReal)(massA * lin.z);
                    hkVector4 linB; linB.x = (hkReal)(massB * lin.x); linB.y = (hkReal)(massB * lin.y); linB.z = (hkReal)(massB * lin.z);
                    a0.x = (hkReal)(a0.x * iax); a0.y = (hkReal)(a0.y * iay); a0.z = (hkReal)(a0.z * iaz);
                    a1.x = (hkReal)(a1.x * ibx); a1.y = (hkReal)(a1.y * iby); a1.z = (hkReal)(a1.z * ibz);
                    linA.add4(linB);
                    a0.add4(a1);
                    a0.add4(linA);
                    hkReal v = a0.horizontalAdd3();
                    diag(i, j) = v;
                    diag(j, i) = v;
                    jacB++;
                }
            }
            hkReal& dd = diag(i, i); dd = (hkReal)(dd + dcfm);
            jacA++;
        }
        hkMatrix3 upper; upper.setZero();
        if (k < n - 1) {
            const hkpVelocityAccumulator& mB = *(const hkpVelocityAccumulator*)(base + p[0]);
            const hkp1Lin2AngJacobian* j0 = (const hkp1Lin2AngJacobian*)((const char*)jac + Tn(off));
            const hkp1Lin2AngJacobian* j1 = (const hkp1Lin2AngJacobian*)((const char*)jac + Tn(off) + 0x90);
            for (int i = 0; i < 3; i++)
                for (int j = 0; j < 3; j++)
                    { hkReal f; if (0) ExtUse(&f); upper(i, j) = j0[i].getNonDiagSharedBody(mB, j1[j], f); }
        } else {
            upper.getColumn(0).setZero4();
            upper.getColumn(1).setZero4();
            upper.getColumn(2).setZero4();
        }
        out[k].m_lower._setTranspose(prevB);
        hkMatrix3 t; t._setMul(out[k].m_lower, prevU);
        out[k].m_diagInv = diag;
        out[k].m_diagInv._sub(t);
        m = out[k].m_diagInv(0, 0); m2 = m > HK_REAL_EPSILON ? m : HK_REAL_EPSILON; out[k].m_diagInv(0, 0) = m2;
        m = out[k].m_diagInv(1, 1); m2 = m > HK_REAL_EPSILON ? m : HK_REAL_EPSILON; out[k].m_diagInv(1, 1) = m2;
        m = out[k].m_diagInv(2, 2); m2 = m > HK_REAL_EPSILON ? m : HK_REAL_EPSILON; out[k].m_diagInv(2, 2) = m2;
        hkMatrix3_invertSymmetric(out[k].m_diagInv);
        out[k].m_upper._setMul(out[k].m_diagInv, upper);
        prevB = upper;
        prevU = out[k].m_upper;
    }
    }
}
struct SchemaHeader { unsigned char m_type; unsigned char pad; unsigned short m_n; int m_size; hkReal m_a, m_b; };
// FUNCTION: 00bdda70
void writeChain(int n, hkReal a, hkReal b, hkReal cfm, const int* offsets, const char* base, void* unused0, void* unused1, char** pOut)
{
    const int* s = offsets;
    SchemaHeader* h = (SchemaHeader*)*pOut;
    *(hkReal*)h = (hkReal)(*(hkReal*)h + 1.1920928955078125e-07);
    h->m_a = a;
    h->m_b = b;
    h->m_size = ((unsigned short)n * 0x134 + 0x33) & ~0xf;
    h->m_type = 0x19;
    h->m_n = (unsigned short)n;
    for (int i = 0; i < n + 1; i++) { *(int*)((char*)s + ((char*)((int*)((char*)h + 0x20 + (unsigned short)n * 0x130)) - (char*)offsets)) = *s; s++; }
    { const hkp1Lin2AngJacobian* jj = (const hkp1Lin2AngJacobian*)(*pOut + 0x10); const int* oo = Tn((const int*)((char*)h + 0x20 + h->m_n * 0x130)); Triple* tt = (Triple*)((char*)h + 0x10 + h->m_n * 0x90);
    buildAndFactorMatrix(oo, tt, n, cfm, jj, base); }
    *pOut += h->m_size;
}
