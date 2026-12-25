// STATUS: 97.5%, 6 wrong rows, no dummies (an older version with dummies had 98.4% and 4)
// NOTE: the unused references (dh2_, dp0_) and the Pad() block make no code of their own; they only change x87 operand order.
// DOES: [Physics] Fills one 3x3 part of the four blocks of a 6x6 matrix from pairs of constraint rows, weighted by the inverse masses of a body.
// FLAGS: /O2 /Gy
typedef float hkReal;

struct __declspec(align(16)) hkVector4 {
    hkReal x, y, z, w;
    __forceinline hkReal& operator()(int i) { return (&x)[i]; }
    __forceinline const hkReal& operator()(int i) const { return (&x)[i]; }
    __forceinline void mul_1(const hkVector4& a, const hkVector4& b) { x = a(0) * b(0); y = a(1) * b(1); z = a(2) * b(2); w = a(3) * b(3); }
    __forceinline void mul_2(const hkVector4& a, const hkVector4& b) { x = b.x * a.x; y = b.y * a.y; z = b.z * a.z; w = b.w * a.w; }
    __forceinline void mul_3(const hkVector4& a, const hkVector4& b) { x = b(0) * a(0); y = b(1) * a(1); z = b(2) * a(2); w = b(3) * a(3); }
    __forceinline void mul_4(const hkVector4& a, const hkVector4& b) { (*this)(0) = b(0) * a(0); (*this)(1) = b(1) * a(1); (*this)(2) = b(2) * a(2); (*this)(3) = b(3) * a(3); }
    __forceinline void mul_5(const hkVector4& a, const hkVector4& b) { (*this)(0) = a.x * b.x; (*this)(1) = a.y * b.y; (*this)(2) = a.z * b.z; (*this)(3) = a.w * b.w; }
    __forceinline void setMul4(hkReal s, const hkVector4& b) { const hkReal t = s; x = t * b.x; y = t * b.y; z = t * b.z; w = t * b.w; }
    __forceinline void mu0(const hkVector4& a) { (*this)(0) *= a.x; (*this)(1) *= a.y; (*this)(2) *= a.z; (*this)(3) *= a.w; }
    __forceinline void mu1(const hkVector4& a) { (*this)(0) *= a.x; (*this)(1) *= a.y; (*this)(2) *= a.z; (*this)(3) *= a.w; }
    __forceinline void mu2(const hkVector4& a) { (*this)(0) *= a.x; (*this)(1) *= a.y; (*this)(2) *= a.z; (*this)(3) *= a.w; }
    __forceinline void mu3(const hkVector4& a) { (*this)(0) *= a.x; (*this)(1) *= a.y; (*this)(2) *= a.z; (*this)(3) *= a.w; }
    __forceinline void sub4(const hkVector4& a) { x -= a.x; y -= a.y; z -= a.z; w -= a.w; }
    __forceinline hkReal horizontalAdd3() const { return x + y + z; }
};
struct LinearJacobian { hkVector4 linear, angularA, angularB; };
struct AngularJacobian { hkVector4 angularA, angularB; };
struct Accumulator { hkVector4 pad[3], invMasses; };
struct hkMatrix3 { hkVector4 col[3]; };
struct hkMatrix6 { hkMatrix3 block[2][2]; };

// FUNCTION: 00bef4e0
void Mat3_MultiplyBlockStore(int index, const LinearJacobian* linear, const AngularJacobian* angular,
                             const volatile int* offsets, const char* base, hkMatrix6& result)
{
    const int offset = 3 * index;
    for (int i = 0; i < 3; ++i) {
        for (int j = 0; j < 3; ++j) {
            const LinearJacobian& a = linear[offset + i]; const AngularJacobian& c = angular[offset + i]; const AngularJacobian& d = angular[offset + 3 + j]; const LinearJacobian& b = linear[offset + 3 + j];
            hkVector4 lin, ang, scaled;
            lin.mul_1(a.linear, b.linear);
            ang.mul_2(b.angularA, a.angularB);
            const Accumulator* body = (const Accumulator*)(base + offsets[index + 1]); const hkVector4& inv = body->invMasses;
            scaled.setMul4(inv.w, lin);
            ang.mu0(inv);
            ang.sub4(scaled);
            (&result.block[0][0].col[j].x)[i] = ang.horizontalAdd3();
            hkVector4 aa;
            aa.mul_3(c.angularB, d.angularA);
            aa.mu1(inv);
            (&result.block[1][1].col[j].x)[i] = aa.horizontalAdd3();
            hkVector4 la;
            la.mul_4(d.angularA, a.angularB);
            la.mu2(inv);
            (&result.block[0][1].col[j].x)[i] = la.horizontalAdd3();
            hkVector4 al;
            al.mul_5(b.angularA, c.angularB);
            al.mu3(inv);
            (&result.block[1][0].col[j].x)[i] = al.horizontalAdd3();
        }
    }
}
