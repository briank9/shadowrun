// STATUS: 94.3% 610 bytes, x87 multiply operand order and loop pointer registers differ
// FLAGS: /O2 /Gy
struct __declspec(align(16)) hkVector4 {
    float x, y, z, w;
    __forceinline void setMul4(const hkVector4& a, const hkVector4& b) {
        x = a.x * b.x; y = a.y * b.y; z = a.z * b.z; w = a.w * b.w;
    }
    __forceinline void setMul4(float s, const hkVector4& b) {
        x = s * b.x; y = s * b.y; z = s * b.z; w = s * b.w;
    }
    __forceinline void mul4(const hkVector4& a) {
        x *= a.x; y *= a.y; z *= a.z; w *= a.w;
    }
    __forceinline void sub4(const hkVector4& a) {
        x -= a.x; y -= a.y; z -= a.z; w -= a.w;
    }
    __forceinline float horizontalAdd3() const { return x + y + z; }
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
    const int offset = index * 3;
    for (int i = 0; i < 3; ++i) {
        for (int j = 0; j < 3; ++j) {
            const LinearJacobian& a = linear[offset + i];
            const AngularJacobian& c = angular[offset + i];
            const AngularJacobian& d = angular[offset + 3 + j];
            hkVector4 lin, ang, scaled;
            lin.setMul4(a.linear, linear[offset + 3 + j].linear);
            ang.setMul4(a.angularB, linear[offset + 3 + j].angularA);
            const Accumulator* body = (const Accumulator*)(base + offsets[index + 1]);
            scaled.setMul4(body->invMasses.w, lin);
            ang.mul4(body->invMasses);
            ang.sub4(scaled);
            (&result.block[0][0].col[j].x)[i] = ang.horizontalAdd3();

            hkVector4 aa;
            aa.setMul4(c.angularB, d.angularA);
            aa.mul4(body->invMasses);
            (&result.block[1][1].col[j].x)[i] = aa.horizontalAdd3();

            hkVector4 la;
            la.setMul4(a.angularB, d.angularA);
            la.mul4(body->invMasses);
            (&result.block[0][1].col[j].x)[i] = la.horizontalAdd3();

            hkVector4 al;
            al.setMul4(linear[offset + 3 + j].angularA, c.angularB);
            al.mul4(body->invMasses);
            (&result.block[1][0].col[j].x)[i] = al.horizontalAdd3();
        }
    }
}
