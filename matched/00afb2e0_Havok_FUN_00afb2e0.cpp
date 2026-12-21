// STATUS: 25.9% hkCollideCapsuleUtilCapsVsTri (Havok 4.5): structure, frame size and vector slots match (insn ~82%); x87 operand/register choices, 0x20/0x2c scalar slot swap (loop e/bit, swap temps) differ
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /GS- /MT
template<class T> __forceinline T J_(T x) { return x ? x : x; }
__forceinline float Pad(float a) { float q = a; return q; }
// hkCollideCapsuleUtilCapsVsTri (Havok 4.5, x87)
#include <math.h>
#pragma intrinsic(sqrt, fabs)


namespace hkMath {
    static __forceinline float sqrt(float r) { return (float)::sqrt(r); }
    static __forceinline float sqrtInverse(float r) { return 1.0f / hkMath::sqrt(r); }
    static __forceinline float fabs(float r) { return (float)::fabs(r); }
}

struct __declspec(align(16)) hkVector4 {
    float x, y, z, w;
    __forceinline void set(float a, float b, float c, float d) { x = a; y = b; z = c; w = d; }
    __forceinline void setSub4(const hkVector4& a, const hkVector4& b) {
        x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w;
    }
    __forceinline void setAddMul4(const hkVector4& a, const hkVector4& b, float r) {
        x = a.x + r * b.x; y = a.y + r * b.y; z = a.z + r * b.z; w = a.w + r * b.w;
    }
    __forceinline void setInterpolate4(const hkVector4& a, const hkVector4& b, float t) {
        float s = 1.0f - t;
        x = s * a.x + t * b.x; y = s * a.y + t * b.y; z = s * a.z + t * b.z; w = s * a.w + t * b.w;
    }
    __forceinline void setSub3(const hkVector4& a, const hkVector4& b) { x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; }
    __forceinline void mul3(float s) { x *= s; y *= s; z *= s; }
    __forceinline void setInterpolate3(const hkVector4& a, const hkVector4& b, float t) {
        float s = 1.0f - t;
        x = s * a.x + t * b.x; y = s * a.y + t * b.y; z = s * a.z + t * b.z;
    }
    __forceinline void assign(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
    __forceinline void setZero4() { x = y = z = w = 0.0f; }
    __forceinline void mul4(float s) { x *= s; y *= s; z *= s; w *= s; }
    __forceinline void setMul4(float s, const hkVector4& a) { x = s * a.x; y = s * a.y; z = s * a.z; w = s * a.w; }
    __forceinline void setNeg4(const hkVector4& a) { x = -a.x; y = -a.y; z = -a.z; w = -a.w; }
    __forceinline void setCross(const hkVector4& v1, const hkVector4& v2) {
        const float nx = v1(1) * v2(2) - v1(2) * v2(1);
        const float ny = v1(2) * v2(0) - v1(0) * v2(2);
        const float nz = v1(0) * v2(1) - v1(1) * v2(0);
        (*this)(0) = nx; (*this)(1) = ny; (*this)(2) = nz; (*this)(3) = 0.0f;
    }
    __forceinline float dot3(const hkVector4& b) const { return x * b.x + y * b.y + z * b.z; }
    __forceinline float lengthSquared3() const { return x * x + y * y + z * z; }
    __forceinline float lengthInverse3() const {
        float l2 = lengthSquared3();
        return l2 ? hkMath::sqrtInverse(l2) : 0;
    }
    __forceinline void normalize3() { mul4(lengthInverse3()); }
    __forceinline float& operator()(int i) { return (&x)[i]; }
    __forceinline const float& operator()(int i) const { return (&x)[i]; }
    __forceinline void _setTransformedPos(const struct hkTransform& t, const hkVector4& v);
};

struct hkMatrix3 {
    hkVector4 m_col0, m_col1, m_col2;
    __forceinline hkVector4& getColumn(int i) { return (&m_col0)[i]; }
    __forceinline float& operator()(int r, int c) { return (&m_col0)[c](r); }
};

template <class T> static __forceinline void hkSwap(T& a, T& b) { T t = a; a = b; b = t; }

struct hkTransform {
    hkMatrix3 m_rotation;
    hkVector4 m_translation;
};

__forceinline void hkVector4::_setTransformedPos(const hkTransform& t, const hkVector4& v) {
    float v0 = J_(J_(v.x));
    float v1 = v.y;
    float v2 = v.z;
    x = t.m_rotation.m_col0.x * v0 + t.m_rotation.m_col1.x * v1 + t.m_rotation.m_col2.x * v2 + t.m_translation.x;
    y = t.m_rotation.m_col0.y * v0 + t.m_rotation.m_col1.y * v1 + t.m_rotation.m_col2.y * v2 + t.m_translation.y;
    z = t.m_rotation.m_col0.z * v0 + t.m_rotation.m_col1.z * v1 + t.m_rotation.m_col2.z * v2 + t.m_translation.z;
    w = t.m_rotation.m_col0.w * v0 + t.m_rotation.m_col1.w * v1 + t.m_rotation.m_col2.w * v2 + t.m_translation.w;
}

static __forceinline int compareLessThan4(const hkVector4& a, const hkVector4& b) {
    return ((a.x < b.x) ? 8 : 0) | ((a.y < b.y) ? 4 : 0) | ((a.z < b.z) ? 2 : 0) | ((a.w < b.w) ? 1 : 0);
}

struct hkContactPoint {
    hkVector4 m_position;
    hkVector4 m_separatingNormal;
    hkContactPoint& operator=(const hkContactPoint& o);
    __forceinline float getDistance() const { return m_separatingNormal.w; }
    __forceinline void setDistance(float d) { m_separatingNormal.w = d; }
};

struct PointTriangleDistanceCache {
    float m_invEdgeLen[3];
    float m_invNormalLen;
    float m_normalLen;
};

struct ClosestLineSegLineSegResult {
    hkVector4 m_closestPointA;
    hkVector4 m_closestAminusClosestB;
    float m_distanceSquared;
};

extern const signed char vertexToEdgeLut[];
extern const hkVector4 g_zeroVector;

int closestLineSegLineSeg(const hkVector4& A, const hkVector4& dA, const hkVector4& B, const hkVector4& dB, ClosestLineSegLineSegResult& result);
void hkCollideCapsuleUtilManifoldCapsVsCaps(const hkVector4* capsA, float capsARadius, const hkVector4* capsB, float capsBRadius, hkContactPoint* pointsOut);


static __forceinline void calcTrianglePlaneDirections(const hkVector4* tri, const PointTriangleDistanceCache& cache, hkTransform& planeEquationsOut, hkVector4& normalOut)
{
    hkVector4 E0, E1, E2;
    E0.setSub3(tri[2], tri[1]);
    E1.setSub3(tri[0], tri[2]);
    E2.setSub3(tri[1], tri[0]);
    hkVector4 n;
    n.setCross(E0, E1);
    n.mul4(cache.m_invNormalLen);
    normalOut.assign(n);
    E0.mul3(cache.m_invEdgeLen[0]);
    E1.mul3(cache.m_invEdgeLen[1]);
    E2.mul3(cache.m_invEdgeLen[2]);
    hkMatrix3& m = planeEquationsOut.m_rotation;
    m.m_col0.setCross(E0, n);
    m.m_col1.setCross(E1, n);
    m.m_col2.setCross(E2, n);
    float t0 = m.m_col1.x; float t1 = m.m_col2.x; float t2 = m.m_col2.y;
    m.m_col1.x = m.m_col0.y; m.m_col0.y = t0;
    m.m_col2.x = m.m_col0.z; m.m_col0.z = t1;
    m.m_col2.y = m.m_col1.z; m.m_col1.z = t2;
    m.m_col0.w = n.x;
    m.m_col1.w = n.y;
    m.m_col2.w = n.z;
    planeEquationsOut.m_translation.setZero4();
    planeEquationsOut.m_translation.x = -cache.m_invEdgeLen[0] * cache.m_normalLen;
}

static __forceinline void transformPoints(const hkTransform& t, const hkVector4* in, int n, hkVector4* out)
{
    int i = n - 1;
    do {
        out[i]._setTransformedPos(t, in[i]);
    } while (--i >= 0);
}

// FUNCTION: 00afb2e0
void hkCollideCapsuleUtilCapsVsTri(const hkVector4* capsAPoints, float capsARadius, const hkVector4* triVertices, float triBRadius,
                                   const PointTriangleDistanceCache& cache, float collisionTolerance, int searchManifold, hkContactPoint* points)
{
    hkTransform planeEquations; { float q = Pad(triVertices->x * capsAPoints->x); }
    ClosestLineSegLineSegResult result;
    hkVector4 normal;
    calcTrianglePlaneDirections(triVertices, cache, planeEquations, normal);

    hkVector4 dots[2];
    dots[0].setSub4(capsAPoints[0], triVertices[0]);
    dots[1].setSub4(capsAPoints[1], triVertices[0]); { float q = Pad(Pad(triVertices->x * capsAPoints->x)); }
    {
        transformPoints(planeEquations, dots, 2, dots); { float q = Pad(Pad(Pad(Pad(Pad(Pad(Pad(Pad(triVertices->x * capsAPoints->x)))))))); }
    }

    const float radiusSum = capsARadius + triBRadius;
    const float checkRadius = radiusSum + collisionTolerance;

    points[0].setDistance(3.40282e+38f);
    points[1].setDistance(3.40282e+38f);
    points[2].setDistance(3.40282e+38f);

    hkVector4 vCheck; vCheck.set(checkRadius, checkRadius, checkRadius, checkRadius);
    int outside0 = compareLessThan4(vCheck, dots[0]);
    int outside1 = compareLessThan4(vCheck, dots[1]);
    if (outside0 & outside1) {
        return;
    }
    if (dots[0].w < -checkRadius && dots[1].w < -checkRadius) {
        return;
    }

    hkVector4 zero; zero.set(0.0f, 0.0f, 0.0f, 0.0f);
    int inside[2];
    inside[0] = compareLessThan4(dots[0], zero);
    inside[1] = compareLessThan4(dots[1], zero);

    if ((inside[0] ^ inside[1]) & 1) {
        // the capsule crosses the triangle plane
        float t = J_(dots[0].w / (dots[0].w - dots[1].w));
        hkVector4 hit; hit.setInterpolate3(dots[0], dots[1], t);
        if (hit.x < g_zeroVector.x && hit.y < g_zeroVector.y && hit.z < g_zeroVector.z) {
            points[1].setDistance(-3.40282e+38f);
            for (int i = 0; i < 2; i++) {
                if ((inside[i] & 0xe) == 0xe) {
                    float dist = -hkMath::fabs(dots[i].w) - radiusSum;
                    if (points[1].getDistance() < dist) {
                        if (inside[i] & 1) {
                            points[1].m_separatingNormal.assign(normal);
                            float d = triBRadius - dots[i].w;
                            points[1].m_position.setAddMul4(capsAPoints[i], normal, d);
                        } else {
                            points[1].m_separatingNormal.setNeg4(normal);
                            float d = J_(-triBRadius - dots[i].w);
                            points[1].m_position.setAddMul4(capsAPoints[i], normal, d);
                        }
                        points[1].setDistance(dist);
                    }
                }
            }

            hkVector4 edge; edge.setSub4(dots[1], dots[0]);
            for (int j = 0; j < 3; j++) {
                float ew = edge.w;
                float ej = edge(j);
                float len2 = ej * ej + ew * ew;
                float invLen2 = 1.0f / len2;
                float cr = dots[0].w * ej - dots[0](j) * ew;
                float dist2 = cr * cr * invLen2;
                float maxD = radiusSum + points[1].getDistance();
                if (dist2 < maxD * maxD) {
                    float dt = dots[0](j) * ej + ew * dots[0].w;
                    float t2 = -invLen2 * dt;
                    if (t2 > -0.0001f && t2 < 1.0001f) {
                        hkVector4 edgeNormal;
                        edgeNormal.set(planeEquations.m_rotation.m_col0(j), planeEquations.m_rotation.m_col1(j), planeEquations.m_rotation.m_col2(j), 0.0f);
                        if (ew < 0.0f) {
                            ew = -ew;
                            ej = J_(-ej);
                        }
                        edgeNormal.mul4(ew);
                        float ne = -ej;
                        points[1].m_separatingNormal.setAddMul4(edgeNormal, normal, ne);
                        points[1].m_separatingNormal.normalize3();
                        hkVector4 cp; cp.setInterpolate4(capsAPoints[0], capsAPoints[1], t2);
                        float dist = -hkMath::sqrt(dist2);
                        float d = triBRadius - dist;
                        points[1].m_position.setAddMul4(cp, points[1].m_separatingNormal, d);
                        points[1].setDistance(dist - radiusSum);
                    }
                }
            }
            return;
        }
    }

    hkVector4 dA; dA.setSub4(capsAPoints[1], capsAPoints[0]);
    int combined = inside[0] | inside[1];
    int pointIdx = 0;
    bool edgesOnly = false;

    if ((combined & 0xe) != 0xe) {
        if (searchManifold) {
            points[0].setDistance(collisionTolerance);
            points[1].setDistance(collisionTolerance);
            points[2].setDistance(collisionTolerance);
            hkContactPoint closest;
            closest.setDistance(3.40282e+38f);
            for (int e = 0, bit = 8; e < 3; e++, bit >>= 1) {
                if (!(bit & combined)) {
                    hkVector4 edgePts[2];
                    edgePts[0].assign(triVertices[vertexToEdgeLut[e + 2]]);
                    edgePts[1].assign(triVertices[vertexToEdgeLut[e]]);
                    hkCollideCapsuleUtilManifoldCapsVsCaps(capsAPoints, capsARadius, edgePts, triBRadius, points);
                    if (closest.getDistance() < points[0].getDistance()) {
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

    while (pointIdx < 2) {
        if ((inside[pointIdx] & 0xe) == 0xe) {
            if (inside[pointIdx] & 1) {
                float d = -triBRadius - dots[pointIdx].w;
                points[0].m_position.setAddMul4(capsAPoints[pointIdx], normal, d);
                points[0].m_separatingNormal.setNeg4(normal);
                points[0].setDistance(-dots[pointIdx].w - radiusSum);
                points++;
                pointIdx++;
                continue;
            } else {
                float d = triBRadius - dots[pointIdx].w;
                points[0].m_position.setAddMul4(capsAPoints[pointIdx], normal, d);
                points[0].m_separatingNormal.assign(normal);
                points[0].setDistance(dots[pointIdx].w - radiusSum);
            }
            points++;
            pointIdx++;
            continue;
        }
EDGES:
        {
            int bit = 8;
            for (int e = 0; e < 3; e++, bit >>= 1) {
                int m;
                if (!edgesOnly) {
                    m = inside[pointIdx] & bit;
                } else {
                    m = bit & inside[1] & inside[0];
                }
                if (m == 0) {
                    const hkVector4& B = triVertices[vertexToEdgeLut[e + 2]];
                    hkVector4 dB; dB.setSub4(triVertices[vertexToEdgeLut[e]], B);
                    
                    int r = closestLineSegLineSeg(capsAPoints[0], dA, B, dB, result);
                    float maxD = radiusSum + points[0].getDistance();
                    float maxD2 = maxD * maxD;
                    if (maxD2 > result.m_distanceSquared) {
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
                                nrm.assign(result.m_closestAminusClosestB);
                            }
                        } else {
                            nrm.assign(result.m_closestAminusClosestB);
                        }
                        nrm.normalize3();
                        float dist = nrm.dot3(result.m_closestAminusClosestB);
                        if (dist < 0.0f) {
                            dist = -dist;
                            nrm.setNeg4(nrm);
                        }
                        float d = triBRadius - dist;
                        points[0].m_position.setAddMul4(result.m_closestPointA, nrm, d);
                        points[0].m_separatingNormal.assign(nrm);
                        points[0].setDistance(dist - radiusSum);
                    }
                }
            }
        }
        if (edgesOnly) {
            return;
        }
        points++;
        pointIdx++;
    }
}
