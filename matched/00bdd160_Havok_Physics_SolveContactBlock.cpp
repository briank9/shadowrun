// STATUS: 8.5% (2160/2305 bytes; aligned Mat34 contact block solver, double/float spill schedule + __fastcall ret 0x10 vs caller-clean)
// TARGET: 0x00bdd160
// FUNCTION: 0x00bdd160
// FLAGS: /O2 /Gy
// NAME: Havok::Physics_SolveContactBlock

__declspec(align(16)) struct Vec4 {
    float x, y, z, w;
    __forceinline void operator=(const Vec4& o) {
        x = o.x; y = o.y; z = o.z; w = o.w;
    }
    __forceinline void setZero() { x = 0.0f; y = 0.0f; z = 0.0f; w = 0.0f; }
    __forceinline void setSub(const Vec4& a, const Vec4& b) {
        x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w;
    }
};

__declspec(align(16)) struct Mat34 {
    Vec4 c0, c1, c2;
    __forceinline void operator=(const Mat34& o) {
        c0 = o.c0; c1 = o.c1; c2 = o.c2;
    }
    __forceinline void setZero() { c0.setZero(); c1.setZero(); c2.setZero(); }
    __forceinline void setSub(const Mat34& a, const Mat34& b) {
        c0.setSub(a.c0, b.c0);
        c1.setSub(a.c1, b.c1);
        c2.setSub(a.c2, b.c2);
    }
};

struct JacobianPair {
    Vec4 linA;  // 0x00
    Vec4 angA;  // 0x10
    Vec4 angB;  // 0x20
};

struct BodyMass {
    unsigned char pad00[0x30];
    float invIx; // 0x30
    float invIy; // 0x34
    float invIz; // 0x38
    float invM;  // 0x3c
};

struct SolverOut {
    Mat34 m00; // 0x00
    Mat34 m30; // 0x30
    Mat34 m60; // 0x60
};

static __forceinline void mulMat34(Mat34* out, const Mat34* mat, const Mat34* vec) {
    typedef void (__cdecl *Fn)(Mat34*, const Mat34*, const Mat34*);
    ((Fn)0x00b41c70)(out, mat, vec);
}

static __forceinline void invertDiagOrSolve(Mat34* v) {
    typedef void (__cdecl *Fn)(Mat34*);
    ((Fn)0x00b41d60)(v);
}

static __forceinline float clampMin(float v, float minV) {
    if (v <= minV) return minV;
    return v;
}

static const float kEps = 1.1920929e-07f;

void __fastcall Physics_SolveContactBlock(
    const int* bodyIdx,
    SolverOut* outArr,
    int count,
    float diagAdd,
    const JacobianPair* jacArr,
    const char* bodiesBase)
{
    Mat34 prevL;
    Mat34 prevR;
    prevL.setZero();
    prevR.setZero();
    if (count < 1) {
        return;
    }

    double dDiag = (double)diagAdd;
    const JacobianPair* jac = jacArr;
    SolverOut* out = outArr;
    for (int blk = 0; blk < count; ++blk) {
        Mat34 A;
        float* aPtr = &A.c0.x;
        const BodyMass* bA = (const BodyMass*)(bodiesBase + bodyIdx[blk]);
        const BodyMass* bB = (const BodyMass*)(bodiesBase + bodyIdx[blk + 1]);

        for (int r = 0; r < 3; ++r) {
            const JacobianPair& jr = jac[blk * 3 + r];
            float jrx = jr.linA.x;
            float jry = jr.linA.y;
            float jrz = jr.linA.z;
            float aax = jr.angA.x;
            float aay = jr.angA.y;
            float aaz = jr.angA.z;
            float abx = jr.angB.x;
            float aby = jr.angB.y;
            float abz = jr.angB.z;
            float invMA = bA->invM;
            float invMB = bB->invM;
            float iAx = bA->invIx, iAy = bA->invIy, iAz = bA->invIz;
            float iBx = bB->invIx, iBy = bB->invIy, iBz = bB->invIz;
            for (int c = r; c < 3; ++c) {
                const JacobianPair& jc = jac[blk * 3 + c];
                float tx = jc.linA.x * jrx;
                float ty = jc.linA.y * jry;
                float tz = jc.linA.z * jrz;
                float txa = tx * invMA;
                float tya = ty * invMA;
                float tza = tz * invMA;
                float txb = tx * invMB;
                float tyb = ty * invMB;
                float tzb = tz * invMB;
                float ax = jc.angA.x * aax * iAx;
                float ay = jc.angA.y * aay * iAy;
                float az = jc.angA.z * aaz * iAz;
                float bx = jc.angB.x * abx * iBx;
                float by = jc.angB.y * aby * iBy;
                float bz = jc.angB.z * abz * iBz;
                float sx = (txa + txb) + (ax + bx);
                float sy = (tya + tyb) + (ay + by);
                float sz = (tza + tzb) + (az + bz);
                float sum = sx + sy + sz;
                aPtr[r * 4 + c] = sum;
                aPtr[c * 4 + r] = sum;
            }
            aPtr[r * 4 + r] = (float)(aPtr[r * 4 + r] + dDiag);
        }

        Mat34 B;
        if (blk < count - 1) {
            const BodyMass* bNext = (const BodyMass*)(bodiesBase + bodyIdx[blk + 1]);
            float* bPtr = &B.c0.x;
            for (int r = 0; r < 3; ++r) {
                const JacobianPair& jr = jac[blk * 3 + r];
                for (int c = 0; c < 3; ++c) {
                    const JacobianPair& jc = jac[(blk + 1) * 3 + c];
                    float tx = jr.linA.x * jc.linA.x;
                    float ty = jr.linA.y * jc.linA.y;
                    float tz = jr.linA.z * jc.linA.z;
                    float invM = bNext->invM;
                    float sx = jc.angB.x * jr.angB.x * bNext->invIx - tx * invM;
                    float sy = jc.angB.y * jr.angB.y * bNext->invIy - ty * invM;
                    float sz = jc.angB.z * jr.angB.z * bNext->invIz - tz * invM;
                    bPtr[r * 4 + c] = sx + sy + sz;
                }
            }
        } else {
            B.setZero();
        }

        out[blk].m00.c0.x = prevL.c0.x;
        out[blk].m00.c0.y = prevL.c1.x;
        out[blk].m00.c0.z = prevL.c2.x;
        out[blk].m00.c0.w = 0.0f;
        out[blk].m00.c1.x = prevL.c0.y;
        out[blk].m00.c1.y = prevL.c1.y;
        out[blk].m00.c1.z = prevL.c2.y;
        out[blk].m00.c1.w = 0.0f;
        out[blk].m00.c2.x = prevL.c0.z;
        out[blk].m00.c2.y = prevL.c1.z;
        out[blk].m00.c2.z = prevL.c2.z;
        out[blk].m00.c2.w = 0.0f;

        Mat34 tmp;
        mulMat34(&tmp, &out[blk].m00, &prevR);

        out[blk].m30 = A;
        out[blk].m30.setSub(out[blk].m30, tmp);

        out[blk].m30.c0.x = clampMin(out[blk].m30.c0.x, kEps);
        out[blk].m30.c1.y = clampMin(out[blk].m30.c1.y, kEps);
        out[blk].m30.c2.z = clampMin(out[blk].m30.c2.z, kEps);

        invertDiagOrSolve(&out[blk].m30);
        mulMat34(&out[blk].m60, &out[blk].m30, &B);

        prevL.c0.x = B.c0.x; prevL.c0.y = B.c0.y; prevL.c0.z = B.c0.z;
        prevL.c1.x = B.c1.x; prevL.c1.y = B.c1.y; prevL.c1.z = B.c1.z;
        prevL.c2.x = B.c2.x; prevL.c2.y = B.c2.y; prevL.c2.z = B.c2.z;
        prevR = out[blk].m60;
    }
}
