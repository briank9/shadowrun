// STATUS: 31.5% hkCollideCapsuleUtilCapsVsTri (Havok 4.5): same instruction count (1479), 54 insndiff rows left: x87 operand order in the plane directions, inside[0] kept in edx instead of memory, term order in the edge test
// COMPILER: RTM
// FLAGS: /O2 /Gy /GS-
// NAME: hkCollideCapsuleUtilCapsVsTri
// DOES: Collides a capsule with a triangle and writes up to three contact points: end points inside the triangle prism, the crossing case, and the closest triangle edges (or a manifold when asked).
#include <math.h>
typedef float hkReal;
struct hkMath {
    static __forceinline hkReal fabs(hkReal r) { return (hkReal)::fabs(r); }
    static __forceinline hkReal sqrt(hkReal r) { return (hkReal)::sqrt(r); }
    static __forceinline hkReal sqrtInverse(hkReal r) { return 1.0f / ::sqrtf(r); }
};
struct hkSimdReal { hkReal m_real; __forceinline hkSimdReal(hkReal r) : m_real(r) {} __forceinline operator hkReal() const { return m_real; } };
struct hkTransform;
struct __declspec(align(16)) hkVector4 {
    hkReal x, y, z, w;
    __forceinline void operator=(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
    __forceinline hkReal& operator()(int i) { return (&x)[i]; }
    __forceinline const hkReal& operator()(int i) const { return (&x)[i]; }
    __forceinline void set(hkReal a, hkReal b, hkReal c, hkReal d) { x = a; y = b; z = c; w = d; }
    __forceinline void setAll(hkReal a) { x = a; y = a; z = a; w = a; }
    __forceinline void setZero4() { x = y = z = w = 0.0f; }
    __forceinline void setSub4(const hkVector4& v0, const hkVector4& v1) { x = v0.x - v1.x; y = v0.y - v1.y; z = v0.z - v1.z; w = v0.w - v1.w; }
    __forceinline void setNeg4(const hkVector4& v) { x = -v.x; y = -v.y; z = -v.z; w = -v.w; }
    __forceinline void mul4(const hkSimdReal& rs) { hkReal r = rs; (*this)(0) *= r; (*this)(1) *= r; (*this)(2) *= r; (*this)(3) *= r; }
    __forceinline void setAddMul4(const hkVector4& a, const hkVector4& b, hkReal r) { (*this)(0) = a(0) + b(0) * r; (*this)(1) = a(1) + b(1) * r; (*this)(2) = a(2) + b(2) * r; (*this)(3) = a(3) + b(3) * r; }
    __forceinline void setInterpolate4(const hkVector4& a, const hkVector4& b, hkReal t) { hkReal s = 1.0f - t; hkReal u = t; x = s * a.x + u * b.x; y = s * a.y + u * b.y; z = s * a.z + u * b.z; w = s * a.w + u * b.w; }
    __forceinline void setCross(const hkVector4& v1, const hkVector4& v2) {
        const hkReal nx = v1(1) * v2(2) - v1(2) * v2(1);
        const hkReal ny = v1(2) * v2(0) - v1(0) * v2(2);
        const hkReal nz = v1(0) * v2(1) - v1(1) * v2(0);
        set(nx, ny, nz, 0.0f);
    }
    __forceinline hkReal dot3(const hkVector4& a) const { return (x * a.x) + (y * a.y) + (z * a.z); }
    __forceinline hkReal lengthSquared3() const { return (x * x) + (y * y) + (z * z); }
    __forceinline hkReal lengthInverse3() const { hkReal l2 = (x * x) + (y * y) + (z * z); return l2 ? hkMath::sqrtInverse(l2) : 0.0f; }
    __forceinline void normalize3() { mul4(lengthInverse3()); }
    __forceinline int compareLessThan4(const hkVector4& b) const { return ((x < b.x) ? 8 : 0) | ((y < b.y) ? 4 : 0) | ((z < b.z) ? 2 : 0) | ((w < b.w) ? 1 : 0); }
    __forceinline void _setTransformedPos(const hkTransform& t, const hkVector4& v);
};
struct hkMatrix3 {
    hkVector4 m_col0, m_col1, m_col2;
    __forceinline hkVector4& getColumn(int i) { return (&m_col0)[i]; }
    __forceinline const hkVector4& getColumn(int i) const { return (&m_col0)[i]; }
    __forceinline hkReal& operator()(int r, int c) { return getColumn(c)(r); }
    __forceinline const hkReal& operator()(int r, int c) const { return getColumn(c)(r); }
};
template <class T> static __forceinline void hkSwap(T& a, T& b) { T t = a; a = b; b = t; }
struct hkTransform {
    hkMatrix3 m_rotation;
    hkVector4 m_translation;
    __forceinline hkVector4& getColumn(int i) { return (&m_rotation.m_col0)[i]; }
    __forceinline const hkVector4& getColumn(int i) const { return (&m_rotation.m_col0)[i]; }
    __forceinline hkReal& operator()(int r, int c) { return getColumn(c)(r); }
    __forceinline const hkReal& operator()(int r, int c) const { return getColumn(c)(r); }
};
__forceinline void hkVector4::_setTransformedPos(const hkTransform& t, const hkVector4& v) {
  hkReal v0 = v(0); hkReal v1 = v(1); hkReal v2 = v(2);
  x = t.m_rotation.m_col0.x*v0 + t.m_rotation.m_col1.x*v1 + t.m_rotation.m_col2.x*v2 + t.m_translation.x;
  y = t.m_rotation.m_col0.y*v0 + t.m_rotation.m_col1.y*v1 + t.m_rotation.m_col2.y*v2 + t.m_translation.y;
  z = t.m_rotation.m_col0.z*v0 + t.m_rotation.m_col1.z*v1 + t.m_rotation.m_col2.z*v2 + t.m_translation.z;
  w = t.m_rotation.m_col0.w*v0 + t.m_rotation.m_col1.w*v1 + t.m_rotation.m_col2.w*v2 + t.m_translation.w;
}
struct hkContactPoint {
    hkVector4 m_position;
    hkVector4 m_separatingNormal;
    hkContactPoint& operator=(const hkContactPoint& o);                    // out of line
    __forceinline hkVector4& getPosition() { return m_position; }
    __forceinline hkVector4& getSeparatingNormal() { return m_separatingNormal; }
    __forceinline const hkReal& getDistance() const { return m_separatingNormal(3); }
    __forceinline void setDistance(hkReal d) { m_separatingNormal(3) = d; }
};
struct PointTriangleDistanceCache { hkReal m_invEdgeLen[3]; hkReal m_invNormalLen; hkReal m_normalLen; };
struct ClosestLineSegLineSegResult { hkVector4 m_closestPointA; hkVector4 m_closestAminusClosestB; hkReal m_distanceSquared; };
extern const signed char vertexToEdgeLut[];
extern const hkVector4 g_zeroVector;
int closestLineSegLineSeg(const hkVector4& A, const hkVector4& dA, const hkVector4& B, const hkVector4& dB, ClosestLineSegLineSegResult& result);
void hkCollideCapsuleUtilManifoldCapsVsCaps(const hkVector4* capsA, hkReal capsARadius, const hkVector4* capsB, hkReal capsBRadius, hkContactPoint* pointsOut);
static __forceinline void calcTrianglePlaneDirections(const hkVector4* tri, const PointTriangleDistanceCache& cache, hkTransform& m, hkVector4& nout)
{
    const hkReal* inv = cache.m_invEdgeLen;
    hkVector4 e0; e0.setSub4(tri[2], tri[1]);
    hkVector4 e1; e1.setSub4(tri[0], tri[2]);
    hkVector4 e2; e2.setSub4(tri[1], tri[0]);
    hkVector4 n; n.setCross(e0, e1);
    n.mul4(cache.m_invNormalLen);
    nout = n;
    e0.mul4(inv[0]);
    e1.mul4(inv[1]);
    e2.mul4(inv[2]);
    hkVector4& c0 = m.getColumn(0); c0.setCross(e0, n);
    hkVector4& c1 = m.getColumn(1); c1.setCross(e1, n);
    hkVector4& c2 = m.getColumn(2); c2.setCross(e2, n);
    hkSwap(m(0, 1), m(1, 0));
    hkSwap(m(0, 2), m(2, 0));
    hkSwap(m(1, 2), m(2, 1));
    m(3, 0) = nout(0);
    m(3, 1) = nout(1);
    m(3, 2) = nout(2);
    m.getColumn(3).setZero4();
    m(0, 3) = -cache.m_invEdgeLen[0] * cache.m_normalLen;
}
static __forceinline void transformPoints(const hkTransform& t, const hkVector4* in, int n, hkVector4* out)
{
    int i = n - 1;
    do { out[i]._setTransformedPos(t, in[i]); } while (--i >= 0);
}
// FUNCTION: 00afb2e0
void hkCollideCapsuleUtilCapsVsTri(const hkVector4* capsAPoints, hkReal capsARadius, const hkVector4* triVertices, hkReal triBRadius,
                                   const PointTriangleDistanceCache& cache, hkReal collisionTolerance, int searchManifold, hkContactPoint* points)
{
    hkTransform planeEquations;
    ClosestLineSegLineSegResult result;
    hkVector4 normal;
    calcTrianglePlaneDirections(triVertices, cache, planeEquations, normal);

    hkVector4 dots[2];
    dots[0].setSub4(capsAPoints[0], triVertices[0]);
    dots[1].setSub4(capsAPoints[1], triVertices[0]);
    transformPoints(planeEquations, dots, 2, dots);

    const hkReal radiusSum = capsARadius + triBRadius;
    const hkReal checkRadius = radiusSum + collisionTolerance;

    points[0].setDistance(3.40282e+38f);
    points[1].setDistance(3.40282e+38f);
    points[2].setDistance(3.40282e+38f);

    hkVector4 vCheck; vCheck.set(checkRadius, checkRadius, checkRadius, checkRadius);
    int outside0 = vCheck.compareLessThan4(dots[0]);
    int outside1 = vCheck.compareLessThan4(dots[1]);
    if (outside0 & outside1) {
        return;
    }
    if (dots[0].w < -checkRadius && dots[1].w < -checkRadius) {
        return;
    }

    hkVector4 zero; zero.setZero4();
    int inside[2];
    inside[0] = dots[0].compareLessThan4(zero);
    inside[1] = dots[1].compareLessThan4(zero);

    if ((inside[1] ^ inside[0]) & 1) {
        // the capsule crosses the triangle plane
        hkReal t = dots[0].w / (dots[0].w - dots[1].w);
        hkVector4 hit; hit.setInterpolate4(dots[0], dots[1], t);
        if (hit.x < g_zeroVector.x && hit.y < g_zeroVector.y && hit.z < g_zeroVector.z) {
            points[1].setDistance(-3.40282e+38f);
            for (int i = 0; i < 2; i++) {
                if ((inside[i] & 0xe) == 0xe) {
                    hkReal dist = -hkMath::fabs(dots[i].w) - radiusSum;
                    if (dist > points[1].getDistance()) {
                        if (inside[i] & 1) {
                            points[1].m_separatingNormal = normal;
                            points[1].m_position.setAddMul4(capsAPoints[i], normal, triBRadius - dots[i].w);
                        } else {
                            points[1].m_separatingNormal.setNeg4(normal);
                            points[1].m_position.setAddMul4(capsAPoints[i], normal, -triBRadius - dots[i].w);
                        }
                        points[1].setDistance(dist);
                    }
                }
            }

            hkVector4 edge; edge.setSub4(dots[1], dots[0]);
            for (int j = 0; j < 3; j++) {
                hkReal ew = edge.w;
                hkReal ej = edge(j);
                hkReal len2 = ej * ej + ew * ew;
                hkReal invLen2 = 1.0f / len2;
                hkReal cr = dots[0].w * ej - dots[0](j) * ew;
                hkReal dist2 = cr * cr * invLen2;
                hkReal maxD = radiusSum + points[1].getDistance();
                if (dist2 < maxD * maxD) {
                    hkReal dt = dots[0](j) * ej + ew * dots[0].w;
                    hkReal t2 = -invLen2 * dt;
                    if (t2 > -0.0001f && t2 < 1.0001f) {
                        hkVector4 edgeNormal;
                        edgeNormal.set(planeEquations.m_rotation.m_col0(j), planeEquations.m_rotation.m_col1(j), planeEquations.m_rotation.m_col2(j), 0.0f);
                        if (ew < 0.0f) {
                            ew = -ew;
                            ej = -ej;
                        }
                        edgeNormal.mul4(ew);
                        hkReal ne = -ej;
                        points[1].m_separatingNormal.setAddMul4(edgeNormal, normal, ne);
                        points[1].m_separatingNormal.normalize3();
                        hkVector4 cp; cp.setInterpolate4(capsAPoints[0], capsAPoints[1], t2);
                        hkReal dist = -hkMath::sqrt(dist2);
                        points[1].m_position.setAddMul4(cp, points[1].m_separatingNormal, triBRadius - dist);
                        points[1].setDistance(dist - radiusSum);
                    }
                }
            }
            return;
        }
    }

    hkVector4 dA; dA.setSub4(capsAPoints[1], capsAPoints[0]);
    int pointIdx = 0;
    bool edgesOnly = false;
    int combined = inside[0] | inside[1];

    if ((combined & 0xe) != 0xe) {
        if (searchManifold) {
            points[0].setDistance(collisionTolerance);
            points[1].setDistance(collisionTolerance);
            points[2].setDistance(collisionTolerance);
            hkContactPoint closest;
            closest.setDistance(3.40282e+38f);
            for (int bit = 8, e = 0; e < 3; bit >>= 1, e++) {
                if (!(bit & combined)) {
                    hkVector4 edgePts[2];
                    edgePts[0] = triVertices[vertexToEdgeLut[e + 2]];
                    edgePts[1] = triVertices[vertexToEdgeLut[e]];
                    hkCollideCapsuleUtilManifoldCapsVsCaps(capsAPoints, capsARadius, edgePts, triBRadius, points);
                    if (points[0].getDistance() > closest.getDistance()) {
                        points[0] = closest;
                    } else {
                        closest = points[0];
                    }
                }
            }
            return;
        }
        edgesOnly = true;
        goto EDGES;
    }

    for (; pointIdx < 2; points++, pointIdx++) {
        if ((inside[pointIdx] & 0xe) == 0xe) {
            if (inside[pointIdx] & 1) {
                hkReal d = -triBRadius - dots[pointIdx].w;
                points[0].m_position.setAddMul4(capsAPoints[pointIdx], normal, d);
                points[0].m_separatingNormal.setNeg4(normal);
                points[0].setDistance(-dots[pointIdx].w - radiusSum);
            } else {
                hkReal d = triBRadius - dots[pointIdx].w;
                points[0].m_position.setAddMul4(capsAPoints[pointIdx], normal, d);
                points[0].m_separatingNormal = normal;
                points[0].setDistance(dots[pointIdx].w - radiusSum);
            }
            continue;
        }
EDGES:
        {
            int bit = 8;
            for (int e = 0; e < 3; e++, bit >>= 1) {
                if (!edgesOnly) {
                    if ((inside[pointIdx] & bit) != 0) continue;
                } else {
                    int m1 = inside[1] & bit;
                    if (inside[0] & m1) continue;
                }
                {
                    const hkVector4& B = triVertices[vertexToEdgeLut[e + 2]];
                    hkVector4 dB; dB.setSub4(triVertices[vertexToEdgeLut[e]], B);
                    int r = closestLineSegLineSeg(capsAPoints[0], dA, B, dB, result);
                    const hkReal maxD = points[0].getDistance() + radiusSum;
                    hkReal d2 = result.m_distanceSquared;
                    if (d2 < maxD * maxD) {
                        if (r & (1 << pointIdx)) {
                            if (!edgesOnly) {
                                continue;
                            }
                            pointIdx = 1;
                        }
                        hkVector4 nrm;
                        if (r == 0) {
                            nrm.setCross(dA, dB);
                        } else if (result.m_distanceSquared <= 1.4210855e-14f) {
                            result.m_closestAminusClosestB.set(planeEquations.m_rotation.m_col0(e), planeEquations.m_rotation.m_col1(e), planeEquations.m_rotation.m_col2(e), 0.0f);
                            nrm.setCross(dA, dB);
                            if (nrm.lengthSquared3() <= 1.4210855e-14f) {
                                nrm = result.m_closestAminusClosestB;
                            }
                        } else {
                            nrm = result.m_closestAminusClosestB;
                        }
                        nrm.normalize3();
                        hkReal dist = nrm.dot3(result.m_closestAminusClosestB);
                        if (dist < 0.0f) {
                            dist = -dist;
                            nrm.setNeg4(nrm);
                        }
                        hkReal d = triBRadius - dist;
                        points[0].m_position.setAddMul4(result.m_closestPointA, nrm, d);
                        points[0].m_separatingNormal = nrm;
                        points[0].setDistance(dist - radiusSum);
                    }
                }
            }
        }
        if (edgesOnly) {
            return;
        }
    }
}
