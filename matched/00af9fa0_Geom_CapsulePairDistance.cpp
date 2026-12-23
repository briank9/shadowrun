// STATUS: 48.5% 988 of 989 instructions and all stack slots identical; only `min = 1` in calculatePerpendicularVector differs: ours `lea esi,[ecx+1]`, original `mov esi,1` (the SP1 vs RTM compiler sign), 2 bytes shorter, which shifts the rest
// FLAGS: /O2 /Gy /GS-
// NAME: hkCollideCapsuleUtilManifoldCapsVsCaps
// DOES: [Physics] Finds up to three contact points between two capsules: the closest point and one near each end.
// Stock Havok, declared in hkpCollideCapsuleUtil.h (points[0] = closest point, points[1..2] = end points).
// NOTE: `// COMPILER: RTM` may give the full match (not installed on the PC where this was written, so untested).
// NOTE: no-code knobs: J_() joins, the unused zu1..zu4 references, `diff.x = diff.x`, the _ReadWriteBarrier() and the mixed
// leaf forms in mul4A / mul4D. They only change scheduling and x87 operand order.
#include <math.h>
extern "C" void _ReadWriteBarrier();
#pragma intrinsic(_ReadWriteBarrier)
typedef float hkReal;
extern const hkReal g_unusedReal;
#define HK_REAL_EPSILON 1.192092896e-07f
template <class T> __forceinline T J_(T x) { return x ? x : x; }
struct hkMath {
    static __forceinline hkReal fabs(hkReal r) { return ::fabsf(r); }
    static __forceinline hkReal sqrt(hkReal r) { return ::sqrtf(r); }
    static __forceinline hkReal sqrtInverse(hkReal r) { return 1.0f / ::sqrtf(r); }
    static __forceinline hkReal max2(hkReal x, hkReal y) { return x > y ? x : y; }
};
struct __declspec(align(16)) hkVector4 {
    hkReal x, y, z, w;
    __forceinline hkVector4() {}
    __forceinline void operator=(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
    __forceinline hkReal& operator()(int i) { return (&x)[i]; }
    __forceinline const hkReal& operator()(int i) const { return (&x)[i]; }
    __forceinline void setZero4() { x = y = z = w = 0; }
    __forceinline void setSub4(const hkVector4& v0, const hkVector4& v1) { x = v0.x - v1.x; y = v0.y - v1.y; z = v0.z - v1.z; w = v0.w - v1.w; }
    __forceinline void setNeg4(const hkVector4& v) { x = -v.x; y = -v.y; z = -v.z; w = -v.w; }
    // one copy per call site
    __forceinline void mul4A(hkReal rs) { x *= rs; (*this)(1) = rs * (*this)(1); J_(this)->z *= rs; w *= rs; }
    __forceinline void mul4(hkReal rs) { x *= rs; y *= rs; z *= rs; w *= rs; }
    __forceinline void mul4D(hkReal rs) { J_(&x)[0] *= rs; y *= rs; z *= rs; w *= rs; }
    __forceinline void addMul4(hkReal rs, const hkVector4& a) { hkReal r = hkReal(rs); x += r * a.x; y += r * a.y; z += r * a.z; w += r * a.w; }
    __forceinline void setAddMul4(const hkVector4& a, const hkVector4& b, hkReal r) { x = a.x + r * b.x; y = a.y + r * b.y; z = a.z + r * b.z; w = a.w + r * b.w; }
    __forceinline hkReal dot3(const hkVector4& a) const { for (int k = 0; k < 1; k++) {} return (x * a.x) + (y * a.y) + (z * a.z); }
    __forceinline hkReal lengthSquared3() const { return this->dot3(*this); }
    __forceinline hkReal lengthInverse3() const { hkReal l2 = (x * x) + (y * y) + (z * z); return l2 ? hkMath::sqrtInverse(l2) : 0; }
    __forceinline void normalize3A() { mul4A(lengthInverse3()); }
    __forceinline void normalize3() { mul4(lengthInverse3()); }
};
static __forceinline void calculatePerpendicularVector(const hkVector4& vectorIn, hkVector4& biVectorOut)
{
    int ok1 = 1; int ok2 = 2; int min = 0;
    hkReal a0 = hkMath::fabs(vectorIn(0));
    hkReal a1 = hkMath::fabs(vectorIn(1));
    hkReal a2 = hkMath::fabs(vectorIn(2));
    if (a1 < a0) {
        a0 = a1; ok1 = 0; _ReadWriteBarrier(); min = 1;
    }
    if (a2 < a0) {
        ok2 = min;
        min = 2;
    }
    biVectorOut.setZero4();
    biVectorOut(J_(ok1)) = vectorIn(J_(ok2));
    biVectorOut(ok2) = -vectorIn(J_(ok1));
}

struct hkContactPoint {
    hkVector4 m_position;
    hkVector4 m_separatingNormal;
    __forceinline hkVector4& getPosition() { return m_position; }
    __forceinline hkVector4& getSeparatingNormal() { return m_separatingNormal; }
    __forceinline hkReal getDistance() const { return m_separatingNormal(3); }
    __forceinline void setDistance(hkReal d) { m_separatingNormal(3) = d; }
};

// FUNCTION: 00af9fa0
void hkCollideCapsuleUtilManifoldCapsVsCaps(const hkVector4* capsA, hkReal radiusA, const hkVector4* capsB, hkReal radiusB, hkContactPoint* points)
{
    hkVector4 dA; dA.setSub4(capsA[1], capsA[0]);
    hkVector4 dB; dB.setSub4(capsB[1], capsB[0]);
    hkReal dAdB = dA.dot3(dB);
    hkVector4 a[2];
    if (dAdB < 0.0f) {
        dAdB = -dAdB;
        dA.setNeg4(dA);
        a[0] = capsA[1];
        a[1] = capsA[0];
    } else {
        a[0] = capsA[0];
        a[1] = capsA[1];
    }
    int flags; hkReal det;
    hkReal dAr, dBr;
    {
        hkVector4 r;
        r.setSub4(capsB[0], a[0]);
        dAr = dA.dot3(r);
        dBr = dB.dot3(r);
    }
    hkReal lenA2 = dA.lengthSquared3();
    hkReal lenB2 = dB.lengthSquared3();
    {
        hkVector4 pA; hkVector4 diff;
        det = hkMath::fabs(lenA2 * lenB2 - dAdB * dAdB);
        {
            hkReal s = dAr * lenB2 - dBr * dAdB;
            if (s * det >= det * det) {
                flags = 1;
                s = 1.0f;
            } else if (s <= 0.0f) {
                flags = 2;
                s = 0.0f;
            } else {
                hkReal eps = (hkMath::fabs(lenA2 * lenB2) + dAdB * dAdB) * (HK_REAL_EPSILON * 8.0f);
                if (det > eps) {
                    s = s / det;
                    flags = 0;
                } else {
                    flags = 1;
                    s = 1.0f;
                }
            }
            hkReal t = s * dAdB - dBr;
            if (t >= lenB2) {
                flags = 4;
                t = 1.0f;
            } else if (t <= 0.0f) {
                flags = 8;
                t = 0.0f;
            } else {
                t = t / lenB2;
                goto done;
            }
            s = t * dAdB + dAr;
            if (s <= 0.0f) { flags |= 2; s = 0.0f; }
            else if (s >= lenA2) { flags |= 1; s = 1.0f; }
            else { s = s / lenA2; }
done:
            pA.setAddMul4(a[0], dA, s);
            hkVector4 pB; pB.setAddMul4(capsB[0], dB, t);
            diff.setSub4(pA, pB);
            diff.x = diff.x;
        }
        hkReal radiusSum = radiusA + radiusB; const hkReal& zu1 = g_unusedReal; const hkReal& zu2 = g_unusedReal; const hkReal& zu3 = g_unusedReal; const hkReal& zu4 = g_unusedReal;
        hkReal maxDist = hkMath::max2(HK_REAL_EPSILON, points[0].getDistance() + radiusSum);
        hkReal dist2 = diff.lengthSquared3();
        hkReal maxDist2 = maxDist * maxDist;
        if (dist2 < maxDist2) {
            hkReal dist;
            points[0].getSeparatingNormal() = diff;
            if (dist2 < HK_REAL_EPSILON) {
                dist = 0.0f;
                calculatePerpendicularVector(dA, points[0].getSeparatingNormal());
                points[0].getSeparatingNormal().normalize3A();
            } else {
                hkReal inv = hkMath::sqrtInverse(dist2);
                dist = inv * dist2;
                points[0].getSeparatingNormal().mul4(inv);
            }
            points[0].getPosition().setAddMul4(pA, points[0].getSeparatingNormal(), radiusB - dist);
            points[0].setDistance(dist - radiusSum);
        } else {
            hkReal inv = hkMath::sqrtInverse(dist2);
            points[0].getSeparatingNormal() = diff;
            points[0].getSeparatingNormal().mul4D(inv);
            hkReal dist = inv * dist2;
            points[0].setDistance(dist - radiusSum);
            return;
        }
        if (det > lenA2 * 0.2f * lenB2) return;
    }
    hkContactPoint* c = points + 1;
    hkVector4 eA = a[0];
    hkVector4 eB = capsB[0];
    hkReal invDet = 1.0f / (lenA2 * lenB2);
    hkReal kB = invDet * lenB2;
    hkReal kA = invDet * lenA2;
    hkReal curB = -dBr;
    hkReal curA = dAr;
    int mask = 10;
    int i = 0;
    for (;;) {
        hkContactPoint& cp = *c;
        if ((flags & mask) == 0) {
            if (curB > 0.0f) {
                if (curB > lenB2) goto next;
                if (curA > 0.0f) {
                    if (curA > lenA2) goto next;
                    if (curB * curB * kA > curA * curA * kB) {
                        eA.addMul4(curA * kB, dA);
                    } else {
                        eB.addMul4(curB * kA, dB);
                    }
                } else {
                    eB.addMul4(curB * kA, dB);
                }
            } else if (curA > 0.0f) {
                if (curA > lenA2) goto next;
                eA.addMul4(curA * kB, dA);
            }
            hkVector4 delta; delta.setSub4(eA, eB);
            hkReal radiusSum = radiusA + radiusB;
            hkReal lim = cp.getDistance() + radiusSum;
            hkReal d2 = delta.lengthSquared3();
            lim = lim * lim;
            if (d2 < lim) {
                hkReal d = hkMath::sqrt(d2);
                cp.getSeparatingNormal() = delta;
                if (d2 > HK_REAL_EPSILON) {
                    cp.getSeparatingNormal().normalize3();
                } else {
                    cp.getSeparatingNormal() = points[0].getSeparatingNormal();
                }
                cp.getPosition().setAddMul4(eA, cp.getSeparatingNormal(), radiusB - d);
                cp.setDistance(d - radiusSum);
            }
        }
next:
        if (i == 1) return;
        eA = a[1];
        eB = capsB[1];
        curB = lenB2 - curB - dAdB;
        curA = lenA2 - curA - dAdB;
        dA.setNeg4(dA);
        dB.setNeg4(dB);
        c++;
        i++;
        mask = 5;
    }
}
