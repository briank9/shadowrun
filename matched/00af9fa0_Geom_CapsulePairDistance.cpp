// COMPILER: RTM
// STATUS: MATCH 100.0%
// FLAGS: /O2 /Gy /GS-
// NAME: hkCollideCapsuleUtilManifoldCapsVsCaps
// DOES: [Physics] Finds up to three contact points between two capsules: the closest point and one near each end.
// Stock Havok, declared in hkpCollideCapsuleUtil.h (points[0] = closest point, points[1..2] = end points).
// NOTE: source by Bryman360, finished with VS2005 RTM. hkVector4 has no constructor on purpose: an empty one changes the x87 code.
// NOTE: FILLER used in two places: J_() on two indices and three unused references (both marked below, no code emitted).
#include <math.h>
typedef float hkReal;
// FILLER: keeps [base + 4*index] addressing in calculatePerpendicularVector
template <class T> __forceinline T J_(T x) { return x ? x : x; }
#define HK_REAL_EPSILON 1.192092896e-07f
struct hkMath {
    static __forceinline hkReal fabs(hkReal r) { return (hkReal)::fabs(r); }
    static __forceinline hkReal sqrt(hkReal r) { return (hkReal)::sqrt(r); }
    static __forceinline hkReal sqrtInverse(hkReal r) { return 1.0f / ::sqrtf(r); }
    static __forceinline hkReal max2(hkReal x, hkReal y) { return x > y ? x : y; }
};
struct __declspec(align(16)) hkVector4 {
    hkReal x, y, z, w;
    __forceinline void operator=(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
    __forceinline hkReal& operator()(int i) { return (&x)[i]; }
    __forceinline const hkReal& operator()(int i) const { return (&x)[i]; }
    __forceinline void set(hkReal a, hkReal b, hkReal c, hkReal d) { x = a; y = b; z = c; w = d; }
    __forceinline void setZero4() { x = y = z = w = 0.0f; }
    __forceinline void setSub4(const hkVector4& v0, const hkVector4& v1) { x = v0.x - v1.x; y = v0.y - v1.y; z = v0.z - v1.z; w = v0.w - v1.w; }
    __forceinline void setNeg4(const hkVector4& v) { x = -v.x; y = -v.y; z = -v.z; w = -v.w; }
    __forceinline void mul4(hkReal rs) { hkReal r = rs; x *= r; y *= r; z *= r; w *= r; }
    __forceinline void addMul4(hkReal rs, const hkVector4& a) { x += rs * a.x; y += rs * a.y; z += rs * a.z; w += rs * a.w; }
    __forceinline void setAddMul4(const hkVector4& a, const hkVector4& b, hkReal r) { x = a.x + b.x * r; y = a.y + b.y * r; z = a.z + b.z * r; w = a.w + b.w * r; }
    __forceinline hkReal dot3(const hkVector4& a) const { return (x * a.x) + (y * a.y) + (z * a.z); }
    __forceinline hkReal lengthSquared3() const { return (x * x) + (y * y) + (z * z); }
    __forceinline hkReal lengthInverse3() const { hkReal l2 = (x * x) + (y * y) + (z * z); return l2 ? hkMath::sqrtInverse(l2) : 0.0f; }
    __forceinline void normalize3() { mul4(lengthInverse3()); }
};
static __forceinline void calculatePerpendicularVector(const hkVector4& vectorIn, hkVector4& biVectorOut)
{
    int min = 0; int ok1 = 1; int ok2 = 2;
    hkReal a0 = hkMath::fabs(vectorIn(0));
    hkReal a1 = hkMath::fabs(vectorIn(1));
    hkReal a2 = hkMath::fabs(vectorIn(2));
    if (a1 < a0) {
        ok1 = 0; min = 1; a0 = a1;
    }
    if (a2 < a0) {
        ok2 = min;
        min = 2;
    }
    biVectorOut.setZero4();
    // FILLER: J_() here and in the next line, see its definition
    biVectorOut(ok1) = vectorIn(J_(ok2));
    biVectorOut(ok2) = -vectorIn(J_(ok1));
}

struct hkContactPoint {
    hkVector4 m_position;
    hkVector4 m_separatingNormal;
    __forceinline hkVector4& getPosition() { return m_position; }
    __forceinline hkVector4& getSeparatingNormal() { return m_separatingNormal; }
    __forceinline const hkReal& getDistance() const { return m_separatingNormal(3); }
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
    hkReal lenB2 = dB.dot3(dB);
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

        }
        hkReal radiusSum = radiusA + radiusB;
        hkReal maxDist = hkMath::max2(HK_REAL_EPSILON, points[0].getDistance() + radiusSum);
        hkReal dist2 = diff.lengthSquared3();
        hkReal maxDist2 = maxDist * maxDist;
        if (dist2 < maxDist2) {
            hkReal dist;
            points[0].getSeparatingNormal() = diff;
            if (dist2 < HK_REAL_EPSILON) {
                dist = 0.0f;
                // FILLER: fixes the x87 operand order of three `x *= r` products
                const hkVector4& u0 = dA; const hkVector4& u1 = dA; const hkVector4& u2 = dA;
                hkVector4& pn = points[0].getSeparatingNormal(); calculatePerpendicularVector(dA, pn);
                points[0].getSeparatingNormal().normalize3();
            } else {
                hkReal inv = hkMath::sqrtInverse(dist2);
                dist = inv * dist2;
                hkVector4& n = points[0].getSeparatingNormal(); n.mul4(inv);
            }
            points[0].getPosition().setAddMul4(pA, points[0].getSeparatingNormal(), radiusB - dist);
            points[0].setDistance(dist - radiusSum);
        } else {
            hkReal inv = hkMath::sqrtInverse(dist2);
            points[0].getSeparatingNormal() = diff;
            points[0].getSeparatingNormal().mul4(inv);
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
