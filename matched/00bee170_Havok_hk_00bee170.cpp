// STATUS: 17.6% inlined Accumulate(00bef750)+MultiplyBlockStore(00bef4e0) shapes; original LICM-hoists row-j/row-p jacobian loads into x87 regs (qword spills), ours keeps memory copies; frame 0x264 vs 0x294
// FLAGS: /O2 /Gy
struct __declspec(align(16)) hkVector4 {
    float x, y, z, w;
    __forceinline hkVector4() {}
    __forceinline hkVector4(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
    __forceinline void setZero4() { x = 0.0f; y = 0.0f; z = 0.0f; w = 0.0f; }
    __forceinline void setMul4(const hkVector4& a, const hkVector4& b) {
        x = a.x * b.x; y = a.y * b.y; z = a.z * b.z; w = a.w * b.w;
    }
    __forceinline void setMul4(float s, const hkVector4& b) {
        x = s * b.x; y = s * b.y; z = s * b.z; w = s * b.w;
    }
    __forceinline void mul4(const hkVector4& a) {
        x *= a.x; y *= a.y; z *= a.z; w *= a.w;
    }
    __forceinline void add4(const hkVector4& a) {
        x += a.x; y += a.y; z += a.z; w += a.w;
    }
    __forceinline void sub4(const hkVector4& a) {
        x -= a.x; y -= a.y; z -= a.z; w -= a.w;
    }
    __forceinline float horizontalAdd3() const { return x + y + z; }
};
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

static __forceinline void AccumulateMatrixRows(int index, const float* diag, const LinearJacobian* linear,
                               const AngularJacobian* angular, const int* offsets, const char* base,
                               hkMatrix6* __restrict out)
{
    hkMatrix6& result = *out;
    const int offset = index * 3;
    for (int j = 0; j < 3; ++j) {
        const Accumulator* A = (const Accumulator*)(base + offsets[index]);
        const Accumulator* B = (const Accumulator*)(base + offsets[index + 1]);
        const LinearJacobian& lj = linear[offset + j];
        const AngularJacobian& aj = angular[offset + j];
        hkVector4 jLin(lj.linear);
        hkVector4 jAngA(lj.angularA);
        hkVector4 jAngB(lj.angularB);
        hkVector4 jA(aj.angularA);
        hkVector4 jB(aj.angularB);
        for (int k = j; k < 3; ++k) {
            float mA = A->invMasses.w;
            float mB = B->invMasses.w;
            const LinearJacobian& lk = linear[offset + k];
            hkVector4 lin; lin.setMul4(lk.linear, jLin);
            hkVector4 angA; angA.setMul4(lk.angularA, jAngA);
            hkVector4 angB; angB.setMul4(lk.angularB, jAngB);
            hkVector4 linA; linA.setMul4(mA, lin);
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
            hkVector4 a; a.setMul4(ak.angularA, jA);
            hkVector4 b; b.setMul4(ak.angularB, jB);
            a.mul4(A->invMasses);
            b.mul4(B->invMasses);
            a.add4(b);
            float e = a.horizontalAdd3();
            (&result.block[1][1].col[k].x)[j] = e;
            (&result.block[1][1].col[j].x)[k] = e;
        }
        float& d0 = (&result.block[0][0].col[j].x)[j];
        float& d1 = (&result.block[1][1].col[j].x)[j];
        d0 *= diag[1];
        d1 *= diag[3];
        d0 += diag[0];
        d1 += diag[2];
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
            hkVector4 a; a.setMul4(lr.angularA, ac.angularA);
            hkVector4 b; b.setMul4(lr.angularB, ac.angularB);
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

// FUNCTION: 00bee170 ?Havok_hk_00bee170@@YAXHPBMPAUChainOut@@PBULinearJacobian@@PBUAngularJacobian@@PBHPBDPAUChainBlock@@@Z
void Havok_hk_00bee170(int numConstraints, const float* diag, ChainOut* outs, const LinearJacobian* linear,
                       const AngularJacobian* angular, const int* offsets, const char* base, ChainBlock* blocks)
{
    hkMatrix6 tmp;
    tmp.setZero();
    hkMatrix6* tmpPtr; *(hkMatrix6* volatile*)&tmpPtr = &tmp;
    for (int i = 0; i < numConstraints; i++) {
        AccumulateMatrixRows(i, diag, linear, angular, offsets, base, &blocks[i].m[3]);
        if (i < numConstraints - 1) {
            MultiplyBlockStore(i, linear, angular, offsets, base, blocks[i].m[4]);
        } else {
            blocks[i].m[4].setZero();
        }
    }
    for (int i = 0; i < numConstraints; i++) {
        hk_00bebd30(hkBool(i != numConstraints - 1), &blocks[i], &outs[i], &tmp, &tmpPtr);
    }
}
