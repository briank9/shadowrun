// STATUS: 99.8% left: one x87 operand pair, angA.z (fld/fmul of the two angularA.z swapped)
// DOES: [Math] Builds the diagonal 6x6 effective-mass block of a joint (three linear and three angular rows) from the Jacobians and inverse masses of two bodies.
// NOTE: helpers with a letter at the end (setMul4D, setMul4E, ...) repeat the plain one with other component accessors, for the x87 operand order at one call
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
    __forceinline hkReal& operator()(int i) { return (&x)[i]; }
    __forceinline const hkReal& operator()(int i) const { return (&x)[i]; }
    __forceinline hkSimdReal getSimdAt(int i) const { return (&x)[i]; }
    __forceinline void setMul4(const hkVector4& a, const hkVector4& b) { x = a.x * b.x; y = a(1) * b(1); z = a(2) * b(2); w = a.w * b.w; }
    __forceinline void add4(const hkVector4& a) { x += a.x; y += a(1); (*this)(2) += a.z; w += a(3); }
    __forceinline void mul4(const hkVector4& a) { (*this)(0) *= a(0); y *= a.y; z *= a.z; (*this)(3) = (*this)(3) * a(3); }
    __forceinline void setMul4(const hkSimdReal& rs, const hkVector4& a) { const hkReal r = hkReal(rs); (*this)(0) = r * a.x; (*this)(1) = r * a(1); z = r * a(2); w = a.w * r; }
    __forceinline hkSimdReal horizontalAdd3() const { return x + y + z; }
    __forceinline void setMul4E(const hkVector4& a, const hkVector4& b) { x = a.x * b.x; y = a.y * b.y; z = a.z * b(2); w = a.w * b.w; }
    __forceinline void add4E(const hkVector4& a) { x += a.x; y += a(1); z += a(2); w += a(3); }
    __forceinline void mul4E(const hkVector4& a) { (*this)(0) *= a(0); y *= a.y; z *= a.z; (*this)(3) = (*this)(3) * a(3); }
    __forceinline hkSimdReal horizontalAdd3E() const { return x + y + (*this)(2); }
    __forceinline void setMul4D(const hkVector4& a, const hkVector4& b) { x = a.x * b.x; y = a.y * b.y; z = a.z * b(2); w = a(3) * b.w; }
};
struct LinearJacobian { hkVector4 linear, angularA, angularB; };
struct AngularJacobian { hkVector4 angularA, angularB; };
struct Accumulator { hkVector4 pad[3], invMasses; };
struct hkMatrix3 { hkVector4 col[3]; };
struct hkMatrix6 { hkMatrix3 block[2][2]; };

// FUNCTION: 00bef750
void Math_AccumulateMatrixRows(int index, const hkReal* diag, const LinearJacobian* linear,
                               const AngularJacobian* angular, const int* offsets, const char* base,
                               hkMatrix6* __restrict out)
{
    hkMatrix6& result = *out;
    const int offset = index * 3;
    for (int j = 0; j < 3; ++j) {
        for (int k = j; k < 3; ++k) {
            const Accumulator* A = (const Accumulator*)(base + offsets[index]);
            const Accumulator* B = (const Accumulator*)(base + offsets[index + 1]);
            const hkSimdReal mA = A->invMasses.getSimdAt(3); const hkSimdReal mB = B->invMasses.getSimdAt(3);
            const LinearJacobian& lk = linear[offset + k];
            const LinearJacobian& lj = linear[offset + j];
            hkVector4 lin; lin.setMul4(lk.linear, lj.linear);
            hkVector4 angA; angA.setMul4(lj.angularA, lk.angularA);
            hkVector4 angB; angB.setMul4D(lj.angularB, lk.angularB);
            hkVector4 linA; linA.setMul4(mA, lin);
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
            hkVector4 a; a.setMul4E(aj.angularA, ak.angularA);
            hkVector4 b; b.setMul4E(ak.angularB, aj.angularB);
            a.mul4E(A->invMasses);
            b.mul4E(B->invMasses);
            a.add4E(b);

            hkReal e = a.horizontalAdd3E();
            (&result.block[1][1].col[k].x)[j] = e;
            (&result.block[1][1].col[j].x)[k] = e;
        }
        hkReal& d0 = (&result.block[0][0].col[j].x)[j];
        hkReal& d1 = (&result.block[1][1].col[j].x)[j];

        d0 = d0 * diag[1]; d1 = diag[3] * d1; d0 = diag[0] + d0; d1 = diag[2] + d1;
    }
    const Accumulator* A = (const Accumulator*)(base + offsets[index]);
    const Accumulator* B = (const Accumulator*)(base + offsets[index + 1]);

    const hkVector4& invA = A->invMasses;
    const hkVector4& invB = B->invMasses;
    for (int c = 0; c < 3; ++c) {
        const hkVector4* cc = &angular[offset + c].angularA; const AngularJacobian& ac = *(const AngularJacobian*)cc;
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
