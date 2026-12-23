// STATUS: 96.5% left: x87 operand order of 7 pairs and the base offset of the row pointer in the last loop (0x18 here, 0x28 there)
// DOES: [Math] Builds the diagonal 6x6 effective-mass block of a joint (three linear and three angular rows) from the Jacobians and inverse masses of two bodies.
// NOTE: padU() (unused references) and J_ (same value in both arms) are no-code knobs for the x87 operand order, probably not original source.
// FLAGS: /O2 /Gy
// NOTE: setMul4C, setMul4D, mul4A and mul4B are copies of setMul4 and mul4 that differ only in the x87 operand order
extern float g_unusedReal;
__forceinline void padU() { const float& u = g_unusedReal; }
template<class T> __forceinline T J_(T x) { return x ? x : x; }
struct __declspec(align(16)) hkVector4 {
    float x, y, z, w;
    __forceinline void setMul4(const hkVector4& a, const hkVector4& b) {
        padU(); padU(); padU(); padU(); x = a.x * b.x; y = a.y * b.y; z = a.z * b.z; w = a.w * b.w;
    }
    __forceinline void setMul4(float s, const hkVector4& b) {
        padU(); padU(); padU(); padU(); x = s * b.x; y = s * b.y; z = s * b.z; w = s * b.w;
    }
    __forceinline void setMul4A(float s, const hkVector4& b) {
        x = s * b.x; y = s * b.y; z = s * b.z; w = s * b.w;
    }
    __forceinline void setMul4B(const hkVector4& a, const hkVector4& b) {
        x = a.x * b.x; y = a.y * b.y; z = J_(&b.z)[0] * a.z; w = a.w * b.w;
    }
    __forceinline void mul4(const hkVector4& a) {
         x *= a.x; y *= a.y; z *= a.z; w *= a.w;
    }
    __forceinline void setMul4C(const hkVector4& a, const hkVector4& b) { padU(); padU(); padU(); padU(); x = a.x * b.x; { const float n = a.y; y = n * b.y; } z = a.z * b.z; w = a.w * b.w; }
    __forceinline void setMul4D(const hkVector4& a, const hkVector4& b) { padU(); padU(); padU(); padU(); { const float n = b.x; x = a.x * n; } y = a.y * b.y; z = J_(&b.z)[0] * a.z; w = a.w * b.w; }
    __forceinline void mul4A(const hkVector4& a) { { const float n = x; x = n * a.x; } y *= a.y; z *= a.z; w *= a.w; }
    __forceinline void mul4B(const hkVector4& a) { padU(); padU(); x *= a.x; y *= a.y; z *= a.z; w *= a.w; }
    __forceinline void add4(const hkVector4& a) {
        ; x += a.x; y += a.y; z += a.z; w += a.w;
    }
    __forceinline float horizontalAdd3() const { return x + y + z; }
};
struct LinearJacobian { hkVector4 linear, angularA, angularB; };
struct AngularJacobian { hkVector4 angularA, angularB; };
struct Accumulator { hkVector4 pad[3], invMasses; };
struct hkMatrix3 { hkVector4 col[3]; };
struct hkMatrix6 { hkMatrix3 block[2][2]; };

// FUNCTION: 00bef750
void Math_AccumulateMatrixRows(int index, const float* diag, const LinearJacobian* linear,
                               const AngularJacobian* angular, const int* offsets, const char* base,
                               hkMatrix6* __restrict out)
{
    hkMatrix6& result = *out;
    const int offset = index * 3;
    for (int j = 0; j < 3; ++j) {
        for (int k = j; k < 3; ++k) {
            const Accumulator* A = (const Accumulator*)(base + offsets[index]);
            const Accumulator* B = (const Accumulator*)(base + offsets[index + 1]);
            const float& mA = A->invMasses.w; const float& mB = B->invMasses.w;
            const LinearJacobian& lk = linear[offset + k];
            const LinearJacobian& lj = linear[offset + j];
            hkVector4 lin; lin.setMul4(lk.linear, lj.linear);
            hkVector4 angA; angA.setMul4(lk.angularA, lj.angularA);
            hkVector4 angB; angB.setMul4(lk.angularB, lj.angularB);
            hkVector4 linA; linA.setMul4A(mA, lin);
            hkVector4 linB; linB.setMul4(mB, lin);
            angA.mul4(A->invMasses);
            angB.mul4(B->invMasses);
            linA.add4(linB);
            angA.add4(angB);
            angA.add4(linA);
            float d = angA.horizontalAdd3();
            (&result.block[0][0].col[k].x)[j] = d;
            (&result.block[0][0].col[j].x)[k] = d;


            const AngularJacobian& ak = angular[offset + k];
            const AngularJacobian& aj = angular[offset + j];
            hkVector4 a; a.setMul4C(ak.angularA, aj.angularA);
            hkVector4 b; b.setMul4D(ak.angularB, aj.angularB);
            a.mul4A(A->invMasses);
            b.mul4(B->invMasses);
            a.add4(b);

            float e = a.horizontalAdd3();
            (&result.block[1][1].col[k].x)[j] = e;
            (&result.block[1][1].col[j].x)[k] = e;
        }
        float& d0 = (&result.block[0][0].col[j].x)[j];
        float& d1 = (&result.block[1][1].col[j].x)[j];

        d0 *= diag[1]; d1 = J_(diag + 3)[0] * d1; d0 += diag[0]; d1 += diag[2];
    }
    const Accumulator* A = (const Accumulator*)(base + offsets[index]);
    const Accumulator* B = (const Accumulator*)(base + offsets[index + 1]);
    const LinearJacobian* L = linear + offset;
    const hkVector4& invA = A->invMasses;
    const hkVector4& invB = B->invMasses;
    for (int c = 0; c < 3; ++c) {
        const AngularJacobian& ac = angular[offset + c];
        for (int r = 0; r < 3; ++r) {
            const LinearJacobian& lr = L[r];
            hkVector4 a; a.setMul4(lr.angularA, ac.angularA); hkVector4 b; b.setMul4B(lr.angularB, ac.angularB);
            a.mul4B(invA);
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
