// STATUS: 31.5% 713 of 716 instructions, exact frame, nearly all stack slots; left: loop base pointers lie 0x10 lower than in the original (first row instead of second as base), masses kept in float slots in the first loop
// DOES: [Physics] Prepares the solver for a chain of joints: builds the 6x6 matrices that couple each joint with itself and with the next one from the jacobians and body masses, then factors them one after another.
// FLAGS: /O2 /Gy
struct Simd { float r; __forceinline Simd(float f) : r(f) {} };
struct __declspec(align(16)) hkVector4 {
    float x, y, z, w;
    __forceinline void setZero4() { x = 0.0f; y = 0.0f; z = 0.0f; w = 0.0f; }
    __forceinline void setMul4(const hkVector4& a, const hkVector4& b) {
        const double ax = a.x, bx = b.x; x = (float)(ax * bx); const double ay = a.y, by = b.y; y = (float)(ay * by); const double az = a.z, bz = b.z; z = (float)(az * bz); w = a.w * b.w;
    }
    __forceinline void setMul4(float s, const hkVector4& b) {
        const double r = s; x = (float)(r * b.x); y = (float)(r * b.y); z = (float)(r * b.z);
    }
    __forceinline void setMul4(const Simd& s, const hkVector4& b) {
        const float r = s.r; x = (float)(r * b.x); y = (float)(r * b.y); z = (float)(r * b.z);
    }
    __forceinline void setMul4d(double ax, double ay, double az, double bx, double by, double bz) { x = (float)(ax * bx); y = (float)(ay * by); z = (float)(az * bz); }
    __forceinline void mul4(const hkVector4& a) {
        x *= a.x; y *= a.y; z *= a.z; w *= a.w;
    }
    __forceinline void setMul4(const hkVector4& a, double bx, double by, double bz) {
        const double ax = a.x; x = (float)(ax * bx); const double ay = a.y; y = (float)(ay * by); const double az = a.z; z = (float)(az * bz);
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
        int k = j;
        if (k < 3) {
        const Accumulator* A = (const Accumulator*)(base + offsets[index]);
        const Accumulator* B = (const Accumulator*)(base + offsets[index + 1]);
        const LinearJacobian& lj = linear[offset + j];
        const AngularJacobian& aj = angular[offset + j];
        const double lx = lj.linear.x;
        const double ly = lj.linear.y;
        const double lz = lj.linear.z;
        const double px = lj.angularA.x;
        const double py = lj.angularA.y;
        const double pz = lj.angularA.z;
        const double qx = lj.angularB.x;
        const double qy = lj.angularB.y;
        const double qz = lj.angularB.z;
        const double rx = aj.angularA.x;
        const double ry = aj.angularA.y;
        const double rz = aj.angularA.z;
        const double sx = aj.angularB.x;
        const double sy = aj.angularB.y;
        const double sz = aj.angularB.z;
        for (; k < 3; ++k) {
            const LinearJacobian& lk = linear[offset + k];
            hkVector4 lin; lin.setMul4(lk.linear, lx, ly, lz);
            hkVector4 angA; angA.setMul4(lk.angularA, px, py, pz);
            hkVector4 angB; angB.setMul4(lk.angularB, qx, qy, qz);
            float mA = A->invMasses.w; float mB = B->invMasses.w; hkVector4 linA; linA.setMul4(mA, lin); hkVector4 linB; linB.setMul4(mB, lin);
            angA.mul4(A->invMasses);
            angB.mul4(B->invMasses);
            linA.add4(linB);
            angA.add4(angB);
            angA.add4(linA);
            float d = angA.horizontalAdd3();
            (&result.block[0][0].col[k].x)[j] = d;
            (&result.block[0][0].col[j].x)[k] = d;

            const AngularJacobian& ak = angular[offset + k];
            hkVector4 a; a.setMul4(ak.angularA, rx, ry, rz);
            hkVector4 b; b.setMul4(ak.angularB, sx, sy, sz);
            a.mul4(A->invMasses);
            b.mul4(B->invMasses);
            a.add4(b);
            float e = a.horizontalAdd3();
            (&result.block[1][1].col[k].x)[j] = e;
            (&result.block[1][1].col[j].x)[k] = e;
        }
        }
        float& d0 = (&result.block[0][0].col[j].x)[j];
        float& d1 = (&result.block[1][1].col[j].x)[j];
        d0 *= diag[1];
        d1 *= diag[3];
        d0 += diag[0];
        d1 += diag[2];
    }
    const LinearJacobian* L = linear + offset;
    for (int c = 0; c < 3; ++c) {
        const AngularJacobian& ac = angular[offset + c];
        const double mx = ac.angularA.x;
        const double my = ac.angularA.y;
        const double mz = ac.angularA.z;
        const double nx = ac.angularB.x;
        const double ny = ac.angularB.y;
        const double nz = ac.angularB.z;
        for (int r = 0; r < 3; ++r) {
    const Accumulator* A = (const Accumulator*)(base + offsets[index]);
    const Accumulator* B = (const Accumulator*)(base + offsets[index + 1]);
    const hkVector4& invA = A->invMasses;
    const hkVector4& invB = B->invMasses;
            const LinearJacobian& lr = linear[offset + r];
            hkVector4 a; a.setMul4(lr.angularA, mx, my, mz);
            hkVector4 b; b.setMul4(lr.angularB, nx, ny, nz);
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
        const LinearJacobian& a = linear[offset + i]; const AngularJacobian& c = angular[offset + i];
        // the linear row is read twice: the original keeps two copies of it as doubles before the inner loop
        const double ex = a.angularB.x;
        const double ey = a.angularB.y;
        const double ez = a.angularB.z; const double fx = a.angularB.x, fy = a.angularB.y, fz = a.angularB.z;
        const double gx = c.angularB.x;
        const double gy = c.angularB.y;
        const double gz = c.angularB.z;
        for (int j = 0; j < 3; ++j) {
            const AngularJacobian& d = angular[offset + 3 + j]; const LinearJacobian& l2 = linear[offset + 3 + j];
            const double mx = l2.angularA.x, my = l2.angularA.y, mz = l2.angularA.z;
            hkVector4 lin, ang, scaled;
            lin.setMul4(a.linear, linear[offset + 3 + j].linear);
            ang.setMul4d(mx, my, mz, fx, fy, fz);
            const Accumulator* body = (const Accumulator*)(base + offsets[index + 1]);
            const Simd m = body->invMasses.w; scaled.setMul4(m, lin);
            ang.mul4(body->invMasses);
            ang.sub4(scaled);
            (&result.block[0][0].col[j].x)[i] = ang.horizontalAdd3();

            const double dx = d.angularA.x, dy = d.angularA.y, dz = d.angularA.z;
            hkVector4 aa;
            aa.setMul4d(dx, dy, dz, c.angularB.x, c.angularB.y, c.angularB.z);
            aa.mul4(body->invMasses);
            (&result.block[1][1].col[j].x)[i] = aa.horizontalAdd3();

            hkVector4 la;
            la.setMul4d(dx, dy, dz, ex, ey, ez);
            la.mul4(body->invMasses);
            (&result.block[0][1].col[j].x)[i] = la.horizontalAdd3();

            hkVector4 al;
            al.setMul4d(mx, my, mz, gx, gy, gz);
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
