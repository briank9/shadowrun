// STATUS: PARTIAL (45.0% of the bytes, 180 wrong rows, 36 with stack slots masked; before 32.5%, 235 and 36); no filler; c.angularB is kept twice in doubles through the by-value parameters of rows(); left: ccx / ccz stay on the x87 stack across the inner loop in the original, order of equal stack slots, a few commuted fmul
// DOES: [Physics] Prepares the solver for a chain of joints: builds the 6x6 matrices that couple each joint with itself and with the next one from the jacobians and body masses, then factors them one after another.
// FLAGS: /O2 /Gy
typedef float hkReal;
struct hkSimdReal {
    hkReal m_real;
    __forceinline hkSimdReal() {}
    __forceinline hkSimdReal(hkReal r) : m_real(r) {}
    __forceinline operator hkReal() const { return m_real; }
};
struct __declspec(align(16)) hkVector4 {
    hkReal x, y, z, w;
    __forceinline void setZero4() { x = 0.0f; y = 0.0f; z = 0.0f; w = 0.0f; }
    __forceinline hkReal& operator()(int i) { return (&x)[i]; }
    __forceinline const hkReal& operator()(int i) const { return (&x)[i]; }
    __forceinline void setMul4(const hkVector4& a, const hkVector4& b) { x = a.x * b.x; y = a.y * b.y; z = a.z * b.z; w = a.w * b.w; }
    __forceinline void add4(const hkVector4& a) { x += a.x; y += a.y; z += a.z; w += a.w; }
    __forceinline void sub4(const hkVector4& a) { x -= a.x; y -= a.y; z -= a.z; w -= a.w; }
    __forceinline void mul4A(const hkVector4& a) { x *= a.x; y *= a.y; z *= a(2); w *= a.w; }
    __forceinline void mul4B(const hkVector4& a) { x *= a.x; y *= a.y; z *= a.z; w *= a.w; }
    __forceinline void mul4C(const hkVector4& a) { x *= a.x; y *= a.y; z *= a.z; w *= a.w; }
    __forceinline void mul4D(const hkVector4& a) { x *= a.x; y *= a.y; z *= a.z; w *= a.w; }
    __forceinline void mul4E(const hkVector4& a) { x *= a.x; y *= a.y; z *= a.z; w *= a.w; }
    __forceinline void mul4F(const hkVector4& a) { x *= a.x; y *= a.y; z *= a.z; w *= a.w; }
    __forceinline void mul4G(const hkVector4& a) { x *= a.x; y *= a.y; z *= a.z; w *= a.w; }
    __forceinline void mul4H(const hkVector4& a) { x *= a.x; y *= a.y; z *= a.z; w *= a.w; }
    __forceinline void mul4I(const hkVector4& a) { (*this)(0) *= a.x; y *= a.y; z *= a.z; }
    __forceinline void mul4J(const hkVector4& a) { x *= a.x; (*this)(1) *= a.y; z *= a.z; }
    __forceinline hkSimdReal horizontalAdd3() const { return x + y + z; }
};

__forceinline void scaleBoth(hkVector4& oa, hkVector4& ob, hkSimdReal sb, hkSimdReal sa, double& qx, double& qy, double& qz, const hkVector4& a) {
    const hkReal fa = sa; const double ra = fa; qx = a.x; oa.x = (hkReal)(ra * qx); qy = a(1); oa.y = (hkReal)(ra * qy); qz = a.z;
    oa.z = (hkReal)(ra * qz); const hkReal fb = sb; const double rb = fb; ob(0) = (hkReal)(rb * qx); ob.y = (hkReal)(rb * qy);
    ob.z = (hkReal)(rb * qz);
}
__forceinline void mulKeep3(hkVector4& o, double& rx, double& ry, double& rz, const hkVector4& a, const hkVector4& b) {
    rx = a.x; o.x = (hkReal)(rx * b.x); ry = a.y; o.y = (hkReal)(ry * b.y); rz = a(2); o.z = (hkReal)(rz * b.z);
}
__forceinline void mulD0(hkVector4& o, const hkVector4& a, double bx, double by, double bz) { o(0) = (hkReal)(a.x * bx); o.y = (hkReal)(a.y * by); o.z = (hkReal)(a.z * bz); }
__forceinline void mulD1(hkVector4& o, const hkVector4& a, double bx, double by, double bz) { o.x = (hkReal)(a.x * bx); o.y = (hkReal)(a.y * by); o.z = (hkReal)(a(2) * bz); }
__forceinline void mulD2(hkVector4& o, const hkVector4& a, double bx, double by, double bz) { o.x = (hkReal)(a.x * bx); o.y = (hkReal)(a.y * by); o.z = (hkReal)(a(2) * bz); }
__forceinline void mulD3(hkVector4& o, const hkVector4& a, double bx, double by, double bz) { o.x = (hkReal)(a.x * bx); o.y = (hkReal)(a.y * by); o.z = (hkReal)(a.z * bz); }
__forceinline void mulD4(hkVector4& o, const hkVector4& a, double bx, double by, double bz) { o.x = (hkReal)(a.x * bx); o.y = (hkReal)(a.y * by); o.z = (hkReal)(a.z * bz); }
__forceinline void mulD5(hkVector4& o, const hkVector4& a, double bx, double by, double bz) { o.x = (hkReal)(a(0) * bx); o.y = (hkReal)(a.y * by); o.z = (hkReal)(a.z * bz); }
__forceinline void mulD6(hkVector4& o, const hkVector4& a, double bx, double by, double bz) { o.x = (hkReal)(a.x * bx); o.y = (hkReal)(a.y * by); o.z = (hkReal)(a.z * bz); }
__forceinline void scaleS(hkVector4& o, hkSimdReal s, const hkVector4& a) {
    const double r = hkReal(s); o(0) = (hkReal)(r * a.x); o.y = (hkReal)(r * a.y); o.z = (hkReal)(r * a.z);
}
struct LinearJacobian { hkVector4 linear, angularA, angularB; };
struct AngularJacobian { hkVector4 angularA, angularB; };
struct Accumulator { hkVector4 pad[3], invMasses; };
struct hkMatrix3 {
    hkVector4 col[3];
    __forceinline void setZero() { col[0].setZero4(); col[1].setZero4(); col[2].setZero4(); }
};
struct hkMatrix6 {
    hkMatrix3 block[2][2];
    __forceinline void setZero() { block[0][0].setZero(); block[0][1].setZero(); block[1][0].setZero(); block[1][1].setZero(); }
};
struct ChainBlock { hkMatrix6 m[5]; };
struct ChainOut { int d[16]; };
struct hkBool { char m_bool; hkBool(bool b) : m_bool(b) {} };

void hk_00bebd30(hkBool notLast, ChainBlock* block, ChainOut* out, hkMatrix6* tmp, hkMatrix6** tmpPtr);

static __forceinline void AccumulateMatrixRows(int index, const hkReal* diag, const LinearJacobian* linear,
                               const AngularJacobian* angular, const int* offsets, const char* base,
                               hkMatrix6*  out)
{
    hkMatrix6& result = *out;
    const int offset = index * 3;
    for (int j = 0; j < 3; ++j) {
        int k = j;
        if (k < 3) {
            const LinearJacobian& lj = linear[offset + j];
            const AngularJacobian& aj = angular[offset + j];
            const hkVector4& ljlv = lj.linear; const double ljlx = ljlv.x, ljly = ljlv.y, ljlz = ljlv.z; const hkVector4& ljav = lj.angularA;
            const double ljax = ljav.x, ljay = ljav.y, ljaz = ljav.z; const hkVector4& ljbv = lj.angularB;
            const double ljbx = ljbv.x, ljby = ljbv.y, ljbz = ljbv.z; const hkVector4& ajav = aj.angularA;
            const double ajax = ajav.x, ajay = ajav.y, ajaz = ajav.z; const hkVector4& ajbv = aj.angularB;
            const double ajbx = ajbv.x, ajby = ajbv.y, ajbz = ajbv.z;
            for (; k < 3; ++k) {
                const Accumulator* A = (const Accumulator*)(base + offsets[index]);
                const Accumulator* B = (const Accumulator*)(base + offsets[index + 1]);
                const LinearJacobian& lk = linear[offset + k]; const hkVector4 &lk0 = lk.linear, &lk1 = lk.angularA, &lk2 = lk.angularB;
                hkVector4 lin; mulD0(lin, lk0, ljlx, ljly, ljlz);
                hkVector4 angA; mulD1(angA, lk1, ljax, ljay, ljaz);
                hkVector4 angB; mulD2(angB, lk2, ljbx, ljby, ljbz);
                double lx, ly, lz; hkVector4 linA, linB; scaleBoth(linA, linB, B->invMasses.w, A->invMasses.w, lx, ly, lz, lin);
                angA.mul4A(A->invMasses);
                angB.mul4B(B->invMasses);
                linA.add4(linB);
                angA.x += angB.x; angA.y += angB.y; angA.z += angB.z;
                angA.add4(linA);
                hkReal d = angA.horizontalAdd3();
                (&result.block[0][0].col[k].x)[j] = d;
                (&result.block[0][0].col[j].x)[k] = d;

                const AngularJacobian& ak = angular[offset + k];
                hkVector4 a; mulD3(a, ak.angularA, ajax, ajay, ajaz);
                hkVector4 b; mulD4(b, ak.angularB, ajbx, ajby, ajbz);
                a.mul4C(A->invMasses);
                b.mul4D(B->invMasses);
                a.add4(b);
                hkReal e = a.horizontalAdd3();
                (&result.block[1][1].col[k].x)[j] = e;
                (&result.block[1][1].col[j].x)[k] = e;
            }
        }
        hkReal& d1 = (&result.block[1][1].col[j].x)[j]; hkReal& d0 = (&result.block[0][0].col[j].x)[j]; d0 *= diag[1]; d1 *= diag[3]; d0 += diag[0]; d1 += diag[2];
    }
    for (int c = 0; c < 3; ++c) {
        const AngularJacobian& ac = angular[offset + c];
                const hkVector4& acav = ac.angularA; const double acax = acav.x, acay = acav.y, acaz = acav.z; const hkVector4& acbv = ac.angularB;
                const double acbx = acbv.x, acby = acbv.y, acbz = acbv.z;
        for (int r = 0; r < 3; ++r) {
            const Accumulator* A = (const Accumulator*)(base + offsets[index]);
            const Accumulator* B = (const Accumulator*)(base + offsets[index + 1]);
            const LinearJacobian& lr = linear[offset + r];
            const hkVector4* ang = &lr.angularA; hkVector4 a; hkVector4 b; mulD5(a, ang[0], acax, acay, acaz); mulD6(b, ang[1], acbx, acby, acbz);
            a.mul4E(A->invMasses);
            b.mul4F(B->invMasses);
            a.add4(b);
            (&result.block[1][0].col[r].x)[c] = a.horizontalAdd3();
        }
    }
    hkMatrix3& t = result.block[0][1];
    const hkMatrix3& s = result.block[1][0];
    t.col[0].x = s.col[0].x;
    t.col[1].y = s.col[1].y;
    t.col[2].z = s.col[2].z;
    t.col[0].w = 0.0f;
    t.col[1].w = 0.0f;
    t.col[2].w = 0.0f;
    t.col[0].y = s.col[1].x;
    t.col[1].x = s.col[0].y;
    t.col[0].z = s.col[2].x;
    t.col[2].x = s.col[0].z;
    t.col[1].z = s.col[2].y;
    t.col[2].y = s.col[1].z;
}
__forceinline void rows(hkReal x, hkReal y, hkReal z, double& ax, double& az, double& bx, double& by, double& bz) { ax = x; bx = x; az = z; bz = z; by = y; }
static __forceinline void MultiplyBlockStore(int index, const LinearJacobian* linear, const AngularJacobian* angular,
                             const int* offsets, const char* base, hkMatrix6& result)
{
    const int offset = index * 3;
    for (int i = 0; i < 3; ++i) {
        const LinearJacobian& a = linear[offset + i]; const AngularJacobian& c = angular[offset + i];
         const double abx = a.angularB.x, aby = a.angularB.y, abz = a.angularB.z; double ccx, ccz, cbx, cby, cbz; const hkVector4& cv = c.angularB; rows(c.angularB.x, c.angularB.y, c.angularB.z, ccx, ccz, cbx, cby, cbz);
        for (int j = 0; j < 3; ++j) {
            const AngularJacobian& d = angular[offset + 3 + j]; const LinearJacobian& b = linear[offset + 3 + j];
            const Accumulator* body = (const Accumulator*)(base + offsets[index + 1]);
            double bx, by, bz;
            hkVector4 lin, ang, scaled;
            lin.setMul4(a.linear, b.linear);
            mulKeep3(ang, bx, by, bz, b.angularA, a.angularB);

            scaleS(scaled, body->invMasses.w, lin);
            ang.mul4G(body->invMasses);
            ang.sub4(scaled);
            (&result.block[0][0].col[j].x)[i] = ang.horizontalAdd3();

            double dax, day, daz;
            hkVector4 aa;
            dax = d.angularA.x; aa.x = (hkReal)(dax * ccx); day = d.angularA.y; aa.y = (hkReal)(day * cv.y); daz = d.angularA.z; aa.z = (hkReal)(daz * ccz);
            aa.mul4H(body->invMasses);
            (&result.block[1][1].col[j].x)[i] = aa.horizontalAdd3();

            hkVector4 la;
            la.x = dax * abx; la.y = day * aby; la.z = daz * abz;
            la.mul4I(body->invMasses);
            (&result.block[0][1].col[j].x)[i] = la.horizontalAdd3();

            hkVector4 al;
            al.x = bx * cbx; al.y = by * cby; al.z = bz * cbz;
            al.mul4J(body->invMasses);
            (&result.block[1][0].col[j].x)[i] = al.horizontalAdd3();
        }
    }
}

// FUNCTION: 00bee170 ?Havok_hk_00bee170@@YAXHPBMPAUChainOut@@PBULinearJacobian@@PBUAngularJacobian@@PBHPBDPAUChainBlock@@@Z
void Havok_hk_00bee170(int numConstraints, const float* diag, ChainOut* outs, const LinearJacobian* linear,
                       const AngularJacobian* angular, const int* offsets, const char* base, ChainBlock* blocks)
{
    hkMatrix6 tmp;
    tmp.setZero();
    hkMatrix6* tmpPtr = &tmp;
    for (int i = 0; i < numConstraints; i++) {
        AccumulateMatrixRows(i, diag, linear, angular, offsets, base, &blocks[i].m[3]);
        if (i < numConstraints - 1) {
            MultiplyBlockStore(i, linear, angular, offsets, base, blocks[i].m[4]);
        } else {
            blocks[i].m[4].setZero();
        }
    }
    for (int i = 0; i < numConstraints; i++) {
        hk_00bebd30(hkBool(numConstraints - 1 - i != 0), &blocks[i], &outs[i], &tmp, &tmpPtr);
    }
}
