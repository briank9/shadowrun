// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /GS- /MT
#include <math.h>
#pragma intrinsic(sqrt, fabs)

struct __declspec(align(16)) hkVec4 {
    float x, y, z, w;
    __forceinline void setSub4(const hkVec4& a, const hkVec4& b) {
        x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w;
    }
    __forceinline void setAddMul4(const hkVec4& a, const hkVec4& b, float s) {
        x = a.x + b.x * s; y = a.y + b.y * s; z = a.z + b.z * s; w = a.w + b.w * s;
    }
    __forceinline void setMul4(const hkVec4& a, float s) {
        x = a.x * s; y = a.y * s; z = a.z * s; w = a.w * s;
    }
    __forceinline void setNeg4(const hkVec4& a) {
        x = -a.x; y = -a.y; z = -a.z; w = -a.w;
    }
    __forceinline float dot3(const hkVec4& b) const {
        return x * b.x + y * b.y + z * b.z;
    }
    __forceinline float lengthSquared3() const {
        return x * x + y * y + z * z;
    }
};

struct CapsuleContact {
    hkVec4 point;
    hkVec4 normalAndDist;
};

// FUNCTION: 00af9fa0
void __cdecl Geom_CapsulePairDistance(const hkVec4* capA, float radA, const hkVec4* capB, float radB, CapsuleContact* out)
{
    hkVec4 dA, dB;
    dA.setSub4(capA[1], capA[0]);
    dB.setSub4(capB[1], capB[0]);

    float dAdB = dA.dot3(dB);
    hkVec4 a0, a1;
    if (dAdB >= 0.0f) {
        a0 = capA[0];
        a1 = capA[1];
    } else {
        dAdB = -dAdB;
        dA.setNeg4(dA);
        a0 = capA[1];
        a1 = capA[0];
    }

    hkVec4 r;
    r.x = capB[0].x - a0.x;
    r.y = capB[0].y - a0.y;
    r.z = capB[0].z - a0.z;
    r.w = 0.0f;

    float dAr = dA.dot3(r);
    float dBr = dB.dot3(r);
    float lenA2 = dA.lengthSquared3();
    float lenB2 = dB.lengthSquared3();

    float prod = lenB2 * lenA2;
    double prodD = (double)prod;
    float denom = (float)fabs(prod - dAdB * dAdB);

    float sNum = lenB2 * dAr - dBr * dAdB;
    float s, t;
    unsigned int flags;

    if (denom * denom <= sNum * denom) {
        flags = 1;
        s = 1.0f;
    } else if (sNum > 0.0f) {
        if (denom <= ((float)fabs(prod) + dAdB * dAdB) * 9.536743e-07f) {
            flags = 1;
            s = 1.0f;
        } else {
            s = sNum / denom;
            flags = 0;
        }
    } else {
        flags = 2;
        s = 0.0f;
    }

    t = s * dAdB - dBr;
    if (t >= lenB2) {
        flags = 4;
        t = 1.0f;
        float sVal = t * dAdB + dAr;
        if (sVal <= 0.0f) { flags |= 2; s = 0.0f; }
        else if (sVal >= lenA2) { flags |= 1; s = 1.0f; }
        else { s = sVal / lenA2; }
    } else if (t <= 0.0f) {
        flags = 8;
        t = 0.0f;
        float sVal = t * dAdB + dAr;
        if (sVal <= 0.0f) { flags |= 2; s = 0.0f; }
        else if (sVal >= lenA2) { flags |= 1; s = 1.0f; }
        else { s = sVal / lenA2; }
    } else {
        t = t / lenB2;
    }

    hkVec4 pA, pB, diff;
    pA.setAddMul4(a0, dA, s);
    pB.setAddMul4(capB[0], dB, t);
    diff.setSub4(pA, pB);

    float sumRad = radA + radB;
    float maxDist = out[0].normalAndDist.w + sumRad;
    if (maxDist < 1.1920929e-07f) maxDist = 1.1920929e-07f;

    float dist2 = diff.lengthSquared3();
    if (dist2 >= maxDist * maxDist) {
        float invLen = 1.0f / (float)sqrt((double)dist2);
        out[0].normalAndDist.setMul4(diff, invLen);
        out[0].normalAndDist.w = invLen * dist2 - sumRad;
        return;
    }

    out[0].normalAndDist = diff;
    float dist;
    if (dist2 >= 1.1920929e-07f) {
        float invLen = 1.0f / (float)sqrt((double)dist2);
        dist = invLen * dist2;
        out[0].normalAndDist.setMul4(out[0].normalAndDist, invLen);
    } else {
        dist = 0.0f;
        float ax = (float)fabs(dA.x), ay = (float)fabs(dA.y), az = (float)fabs(dA.z);
        int i0 = (ax <= ay) ? 0 : 1;
        int i1 = 1 - i0;
        float m = (i0 == 0) ? ax : ay;
        int i2 = (az < m) ? i1 : 2;
        float* o = &out[0].normalAndDist.x;
        float* d = &dA.x;
        o[0] = o[1] = o[2] = o[3] = 0.0f;
        o[i0] = d[i2];
        o[i2] = -d[i0];
        float l2 = out[0].normalAndDist.lengthSquared3();
        float inv = (l2 != 0.0f) ? (1.0f / (float)sqrt((double)l2)) : 0.0f;
        out[0].normalAndDist.setMul4(out[0].normalAndDist, inv);
    }

    float push = radB - dist;
    out[0].point.setAddMul4(pA, out[0].normalAndDist, push);
    out[0].normalAndDist.w = dist - sumRad;

    if (lenA2 * 0.2f * lenB2 < denom) return;

    hkVec4 eA = a0;
    hkVec4 eB = capB[0];
    float invProd = 1.0f / (float)prodD;
    float kB = invProd * lenB2;
    float kA = invProd * lenA2;
    float curB = -dBr;
    float curA = dAr;
    unsigned int mask = 10;

    for (int iter = 0; iter < 2; ++iter) {
        CapsuleContact* dst = &out[iter + 1];
        if ((flags & mask) == 0) {
            bool compute = true;
            if (curB <= 0.0f) {
                if (curA > 0.0f) {
                    if (curA > lenA2) compute = false;
                    else eA.setAddMul4(eA, dA, curA * kB);
                }
            } else {
                if (curB > lenB2) compute = false;
                else if (curA > 0.0f && curA <= lenA2 && (curA * curA * kB < kA * curB * curB)) {
                    eA.setAddMul4(eA, dA, curA * kB);
                } else if (curA > lenA2) {
                    compute = false;
                } else {
                    eB.setAddMul4(eB, dB, kA * curB);
                }
            }
            if (compute) {
                hkVec4 df;
                df.setSub4(eA, eB);
                float d2 = df.lengthSquared3();
                float lim = dst->normalAndDist.w + sumRad;
                if (d2 < lim * lim) {
                    float dd = (float)sqrt((double)d2);
                    if (d2 <= 1.1920929e-07f) {
                        dst->normalAndDist = out[0].normalAndDist;
                    } else {
                        dst->normalAndDist = df;
                        float l2 = dst->normalAndDist.lengthSquared3();
                        float inv = (l2 != 0.0f) ? (1.0f / (float)sqrt((double)l2)) : 0.0f;
                        dst->normalAndDist.setMul4(dst->normalAndDist, inv);
                    }
                    dst->point.setAddMul4(eA, dst->normalAndDist, radB - dd);
                    dst->normalAndDist.w = dd - sumRad;
                }
            }
        }
        if (iter == 1) return;
        eA = a1;
        eB = capB[1];
        curB = (lenB2 - curB) - dAdB;
        curA = (lenA2 - curA) - dAdB;
        dA.setNeg4(dA);
        dB.setNeg4(dB);
        mask = 5;
    }
}
