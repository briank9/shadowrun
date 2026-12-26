// STATUS: MATCH
// NOTE: a few of the constraint rows are read through the arrays again instead of through the references; that decides the operand order and the register of the result pointer at the loop head.
// DOES: [Physics] Fills one 3x3 part of the four blocks of a 6x6 matrix from pairs of constraint rows, weighted by the inverse masses of a body.
// FLAGS: /O2 /Gy
typedef float hkReal;
struct __declspec(align(16)) hkVector4 {
    hkReal x, y, z, w;
    __forceinline hkReal& operator()(int i) { return (&x)[i]; }
    __forceinline const hkReal& operator()(int i) const { return (&x)[i]; }
    __forceinline void setMul4(const hkVector4& a, const hkVector4& b) { (*this)(0) = a.x * b.x; (*this)(1) = a.y * b.y; (*this)(2) = a.z * b.z; (*this)(3) = a.w * b.w; }
    __forceinline void setMul4(double s, const hkVector4& a) { x = hkReal(s) * a.x; y = hkReal(s) * a.y; z = hkReal(s) * a.z; w = hkReal(s) * a.w; }
    __forceinline void mul4(const hkVector4& a) { x *= a.x; y *= a.y; z *= a.z; w *= a.w; }
    __forceinline void sub4(const hkVector4& a) { x -= a(0); y -= a(1); z -= a(2); w -= a(3); }
    __forceinline hkReal horizontalAdd3() const { return (x + y) + z; }
};
struct LinearJacobian { hkVector4 linear, angularA, angularB; };
struct AngularJacobian { hkVector4 angularA, angularB; };
struct Accumulator { hkVector4 pad[3], invMasses; };
struct AccumulatorOffset { int offset; };   // a struct, not a plain int: cl then loads it again in every round
struct hkMatrix3 { hkVector4 col[3]; };
struct hkMatrix6 { hkMatrix3 block[2][2]; };

// FUNCTION: 00bef4e0
void Mat3_MultiplyBlockStore(int index, const LinearJacobian* linear, const AngularJacobian* angular,
                             const AccumulatorOffset* offsets, const char* base, hkMatrix6& result)
{
    const int offset = 3 * index;
    for (int i = 0; i < 3; ++i) {
        for (int j = 0; j < 3; ++j) {
            const AngularJacobian& d = angular[offset + (j + 3)];
            const LinearJacobian& a = linear[offset + i];
            const AngularJacobian& c = angular[offset + i];
            const LinearJacobian& b = linear[offset + (j + 3)];
            hkVector4 lin;
            lin.setMul4(a.linear, b.linear);
            hkVector4 ang;
            ang.setMul4(linear[offset + (j + 3)].angularA, a.angularB);
            const Accumulator* body = (const Accumulator*)(base + offsets[index + 1].offset);
            hkVector4 scaled;
            scaled.setMul4(body->invMasses.w, lin);
            ang.mul4(body->invMasses);
            ang.sub4(scaled);
            result.block[0][0].col[j](i) = ang.horizontalAdd3();
            hkVector4 aa;
            const hkVector4& d_angularA = d.angularA;
            aa.setMul4(d_angularA, c.angularB);
            aa.mul4(body->invMasses);
            result.block[1][1].col[j](i) = aa.horizontalAdd3();
            hkVector4 la;
            la.setMul4(d.angularA, linear[offset + i].angularB);
            la.mul4(body->invMasses);
            result.block[0][1].col[j](i) = la.horizontalAdd3();
            hkVector4 al;
            al.setMul4(b.angularA, angular[offset + i].angularB);
            al.mul4(body->invMasses);
            result.block[1][0].col[j](i) = al.horizontalAdd3();
        }
    }
}
