// STATUS: PARTIAL (98.1%, 23 wrong rows of 716, 19 with stack slots masked, exact length; before 45.0%, 180 rows); no filler. The nine arguments are what the matched caller 00bef1c0 passes (the last one, the size of the matrices, is not used).
// Left: load order and x87 order of the two masses times lin in the first block, operand order of one product and of the two damping sums.
// DOES: [Physics] Prepares the solver for a chain of joints: builds the 6x6 matrices that couple each joint with itself and with the next one from the jacobians and body masses, then factors them one after another.
// COMPILER: RTM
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
    __forceinline void operator=(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
    __forceinline hkVector4() {}
    __forceinline hkSimdReal getSimdAt(int i) const { return (&x)[i]; }
    __forceinline void setMul4(const hkVector4& a, const hkVector4& b) { x = a.x * b.x; y = a.y * b.y; z = a.z * b.z; w = a.w * b.w; }
    __forceinline void add4(const hkVector4& a) { for (int i = 0; i < 4; ++i) (*this)(i) += a(i); }
    __forceinline void mul4(const hkVector4& a) { (*this)(0) *= a.x; y *= a.y; z *= a.z; w *= a.w; }
    __forceinline void sub4(const hkVector4& a) { x -= a.x; y -= a.y; z -= a.z; w -= a.w; }
    __forceinline void setMul4(hkSimdReal rs, const hkVector4& a) { const hkReal r = hkReal(rs); for (int i = 0; i < 4; ++i) (*this)(i) = r * a(i); }
    __forceinline hkSimdReal horizontalAdd3() const { return x + y + (*this)(2); }
    // the S forms are the same operations as used by the coupling block (operand order follows the original code)
    __forceinline void setMul4S(const hkVector4& a, const hkVector4& b) { x = a.x * b.x; y = a.y * b.y; (*this)(2) = a.z * b.z; (*this)(3) = a.w * b(3); }
    __forceinline void add4S(const hkVector4& a) { x += a.x; y += a.y; (*this)(2) += a.z; w += a.w; }
    __forceinline void mul4S(const hkVector4& a) { x *= a.x; y *= a.y; (*this)(2) *= a(2); (*this)(3) *= a.w; }
    __forceinline void sub4S(const hkVector4& a) { x -= a.x; (*this)(1) -= a.y; z -= a(2); w -= a.w; }
    __forceinline void setMul4S(hkSimdReal rs, const hkVector4& a) { const hkReal r = hkReal(rs); (*this)(0) = r * a.x; (*this)(1) = r * a.y; z = r * a.z; w = r * a.w; }
    __forceinline hkSimdReal horizontalAdd3S() const { return x + (*this)(1) + z; }
};
struct LinearJacobian { hkVector4 linear, angularA, angularB; };
struct AngularJacobian { hkVector4 angularA, angularB; };
struct Accumulator { hkVector4 pad[3], invMasses; };
struct hkMatrix3 {
    hkVector4 col[3];
    __forceinline void setZero() { hkVector4 zero; zero.setZero4(); col[0] = zero; col[1] = zero; col[2] = zero; }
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
                               hkMatrix6* out)
{
    hkMatrix6& result = *out;
    const int offset = index * 3;
    for (int j = 0; j < 3; ++j) {
        for (int k = j; k < 3; ++k) {
            const Accumulator* A = (const Accumulator*)(base + offsets[index]); const Accumulator* B = (const Accumulator*)(base + offsets[index + 1]);
            const LinearJacobian& lk = linear[offset + k];
            const LinearJacobian& lj = linear[offset + j];
            hkVector4 lin; lin.setMul4(lk.linear, lj.linear);
            hkVector4 angA; angA.setMul4(lj.angularA, lk.angularA);
            hkVector4 angB; angB.setMul4(lj.angularB, lk.angularB);
            const hkReal mA = A->invMasses.w; const hkReal mB = B->invMasses.w;hkVector4 linA; linA.setMul4(mA, lin);
            hkVector4 linB; linB.setMul4(mB, lin);
            angA.mul4(A->invMasses);
            angB.mul4(B->invMasses);
            linA.add4(linB);
            angA.add4(angB);
            angA.add4(linA);
            hkReal d = angA.horizontalAdd3();
            (&result.block[0][0].col[k].x)[j] = d;
            (&result.block[0][0].col[j].x)[k] = d;

            const AngularJacobian& ak = angular[offset + k];
            const AngularJacobian& aj = angular[offset + j];
            hkVector4 a; a.setMul4(aj.angularA, ak.angularA);
            hkVector4 b; b.setMul4(ak.angularB, aj.angularB);
            a.mul4(A->invMasses);
            b.mul4(B->invMasses);
            a.add4(b);

            hkReal e = a.horizontalAdd3();
            (&result.block[1][1].col[k].x)[j] = e;
            (&result.block[1][1].col[j].x)[k] = e;
        }
        hkReal& d1 = result.block[1][1].col[j](j);
        hkReal& d0 = result.block[0][0].col[j](j);

        d0 = d0 * diag[1]; d1 = diag[3] * d1; d0 = diag[0] + d0; d1 = diag[2] + d1;
    }
    const Accumulator* A = (const Accumulator*)(base + offsets[index]);
    const Accumulator* B = (const Accumulator*)(base + offsets[index + 1]);

    const hkVector4& invA = A->invMasses;
    const hkVector4& invB = B->invMasses;
    for (int c = 0; c < 3; ++c) {
        const AngularJacobian& ac = angular[offset + c];
         for (int r = 0; r < 3; ++r) {
            const LinearJacobian& lr = linear[offset + r]; const hkVector4* ang = &lr.angularA;
            hkVector4 a; hkVector4 b; a.setMul4(ang[0], ac.angularA); b.setMul4(ang[1], ac.angularB);
            a.mul4(invA);
            b.mul4(invB);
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

static __forceinline void MultiplyBlockStore(int index, const LinearJacobian* linear, const AngularJacobian* angular,
                             const int* offsets, const char* base, hkMatrix6& result)
{
    const int offset = 3 * index;
    for (int i = 0; i < 3; ++i) {
        for (int j = 0; j < 3; ++j) {
            const AngularJacobian& d = angular[offset + (j + 3)]; const LinearJacobian& a = linear[offset + i]; const AngularJacobian& c = angular[offset + i]; const LinearJacobian& b = linear[offset + (j + 3)];
            hkVector4 lin;
            lin.setMul4S(a.linear, b.linear);
            hkVector4 ang;
            ang.setMul4S(linear[offset + (j + 3)].angularA, a.angularB);
            const Accumulator* body = (const Accumulator*)(base + offsets[index + 1]);
            hkVector4 scaled;
            scaled.setMul4S(body->invMasses.w, lin);
            ang.mul4S(body->invMasses);
            ang.sub4S(scaled);
            result.block[0][0].col[j](i) = ang.horizontalAdd3S();
            hkVector4 aa;
            const hkVector4& d_angularA = d.angularA;
            aa.setMul4S(d_angularA, c.angularB);
            aa.mul4S(body->invMasses);
            result.block[1][1].col[j](i) = aa.horizontalAdd3S();
            hkVector4 la;
            la.setMul4S(d.angularA, linear[offset + i].angularB);
            la.mul4S(body->invMasses);
            result.block[0][1].col[j](i) = la.horizontalAdd3S();
            hkVector4 al;
            al.setMul4S(b.angularA, angular[offset + i].angularB);
            al.mul4S(body->invMasses);
            result.block[1][0].col[j](i) = al.horizontalAdd3S();
        }
    }
}

// FUNCTION: 00bee170 ?Havok_hk_00bee170@@YAXHPBMPAUChainOut@@PIBULinearJacobian@@PIBUAngularJacobian@@PBHPBDPAUChainBlock@@H@Z
void Havok_hk_00bee170(int numConstraints, const float* diag, ChainOut* outs, const LinearJacobian* __restrict linear,
                       const AngularJacobian* __restrict angular, const int* offsets, const char* base, ChainBlock* blocks, int matricesSize)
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
