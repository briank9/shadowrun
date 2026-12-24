// STATUS: 98.4% lin.y self-assign + 5 dummy refs in setMul4(s,b) + 1 dummy ref at outer loop top; left: loop-head copy eax vs ecx (mov [esp+18]), aa.x x87 operand order (fixing it via Pad(a.x)/i!=3 flips 2-4 others)
// NOTE: the unused references (dh2_, dp0_) and the Pad() block make no code of their own; they only change x87 operand order.
// DOES: [Physics] Fills one 3x3 part of the four blocks of a 6x6 matrix from pairs of constraint rows, weighted by the inverse masses of a body.
__forceinline float Pad(float a) { float q = a; return q; }
template<class T> __forceinline T J_(T x) { return x ? x : x; }
// FLAGS: /O2 /Gy
struct __declspec(align(16)) hkVector4 {
    float x, y, z, w;
    __forceinline void setMul4(const hkVector4& a, const hkVector4& b) {
        x = a.x * b.x; y = a.y * b.y; z = a.z * b.z; w = J_(a.w * b.w);
    }
    __forceinline void setMul4(float s, const hkVector4& b) {
        const float& dh2_0 = b.x; const float& dh2_1 = b.x; const float& dh2_2 = b.x; const float& dh2_3 = b.x; const float& dh2_4 = b.x;x = s * b.x; y = s * b.y; z = s * b.z; w = J_(s * b.w);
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
    for (int i = 0; i < 3; ++i) {const float& dp0_0 = linear->linear.x;
        for (int j = 0; j < 3; ++j) {
            const LinearJacobian& a = linear[offset + i];
            const AngularJacobian& c = angular[offset + i];
            const AngularJacobian& d = angular[offset + 3 + j];
            hkVector4 lin, ang, scaled;
            lin.setMul4(a.linear, linear[offset + 3 + j].linear);lin.y = lin.y;
            ang.setMul4(a.angularB, linear[offset + 3 + j].angularA);
            const Accumulator* body = (const Accumulator*)(base + offsets[index + 1]);
            scaled.setMul4(body->invMasses.w, lin);
            ang.mul4(body->invMasses);
            ang.sub4(scaled); { float q = Pad(Pad(Pad(Pad(Pad(Pad(Pad(Pad(linear->linear.x * angular->angularA.x)))))))); }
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
