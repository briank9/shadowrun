// STATUS: 6.5% hkpBoxBoxCollisionDetection::calcManifold, full logic written (refresh, normal update, closest point, 2 neighbour-vertex loops, edge points); diffs: frame layout (Contact at esp+0x40 vs 0x60, frame 0xe4 vs 0xf4), x87 value reuse/spills, ours ~430 bytes longer
// FLAGS: /O2 /Gy
template<class T> __forceinline T J_(T x) { return x ? x : x; }
// hkpBoxBoxCollisionDetection::calcManifold: refresh the old manifold points, find the closest feature pair,
// add it and the neighbouring face-vertex points.
#include <math.h>

__forceinline float hkMath_fabs(float r) { return (float)fabs(r); }

typedef float hkReal;
typedef unsigned int hkUint32;

struct hkBool {
    char value;
    hkBool(bool b) : value(b) {}
};

struct __declspec(align(16)) hkVector4 {
    hkReal x, y, z, w;
    __forceinline void copyFrom(const hkVector4& o) { { hkReal& q = x; q = o.x; } y = o.y; z = o.z; w = o.w; }
    hkReal& operator()(int i) { return (&x)[i]; }
    const hkReal& operator()(int i) const { return (&x)[i]; }
    __forceinline hkReal dot3(const hkVector4& b) const { return x * b.x + y * b.y + z * b.z; }
    __forceinline hkReal lengthSquared3() const { return x * x + y * y + z * z; }
    __forceinline void setSub4(const hkVector4& a, const hkVector4& b) {
        x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w;
    }
    __forceinline void setMul4(hkReal s, const hkVector4& a) {
        x = s * a.x; y = s * a.y; z = s * a.z; w = s * a.w;
    }
    __forceinline void setMul4(const hkVector4& a, const hkVector4& b) {
        x = a.x * b.x; y = a.y * b.y; z = a.z * b.z; w = a.w * b.w;
    }
    __forceinline void setZero4() { w = 0.0f; z = 0.0f; y = 0.0f; x = 0.0f; }
    __forceinline void setAll(hkReal a) { x = a; y = a; z = a; w = a; }
    __forceinline void setNeg4(const hkVector4& a) { x = -a.x; y = -a.y; z = -a.z; w = -a.w; }
    __forceinline void setAbs4(const hkVector4& a) {
        x = hkMath_fabs(J_(a.x)); y = hkMath_fabs(a.y); z = hkMath_fabs(a.z); w = hkMath_fabs(a.w);
    }
    __forceinline int lessZeroMask() const {
        return (x < 0.0f ? 8 : 0) | (y < 0.0f ? 4 : 0) | (z < 0.0f ? 2 : 0) | (w < 0.0f ? 1 : 0);
    }
    void setMul3(const struct hkMatrix3& m, const hkVector4& v);           // 0xb3c140
    void setMul3Transpose(const struct hkMatrix3& m, const hkVector4& v);  // 0xb3c0c0
};

struct hkMatrix3 {
    hkVector4 col[3];
};

struct hkTransform {
    hkVector4 col[3], t;
    const hkReal& operator()(int r, int c) const { return col[c](r); }
};

__forceinline void setTransformedPos(hkVector4& d, const hkTransform& t, const hkVector4& v) {
    d(0) = t(0,0)*v(0) + t(0,1)*v(1) + t(0,2)*v(2) + t(0,3);
    d(1) = t(1,0)*v(0) + t(1,1)*v(1) + t(1,2)*v(2) + t(1,3);
    d(2) = t(2,0)*v(0) + t(2,1)*v(1) + t(2,2)*v(2) + t(2,3);
    d(3) = 0;
}
__forceinline void setRotatedDir(hkVector4& d, const hkTransform& t, const hkVector4& v) {
    d(0) = t(0,0)*v(0) + t(0,1)*v(1) + t(0,2)*v(2);
    d(1) = t(1,0)*v(0) + t(1,1)*v(1) + t(1,2)*v(2);
    d(2) = t(2,0)*v(0) + t(2,1)*v(1) + t(2,2)*v(2);
    d(3) = 0;
}
__forceinline void setRotatedInverseDir(hkVector4& d, const hkTransform& r, const hkVector4& v) {
    hkReal v0 = v(0);
    hkReal v1 = v(1);
    hkReal v2 = v(2);
    d(0) = r(0,0)*v0 + r(1,0)*v1 + r(2,0)*v2;
    d(1) = r(0,1)*v0 + r(1,1)*v1 + r(2,1)*v2;
    d(2) = r(0,2)*v0 + r(1,2)*v1 + r(2,2)*v2;
    d(3) = 0;
}

extern "C" unsigned __cdecl hkPackNormal(const hkVector4* v);   // 0xb3f0e0
extern const hkVector4 g_boxVertexSigns[8];                     // 0xfea630
extern const unsigned short g_vertexNeighbours[7];              // 0xfea6b0

struct Contact {
    hkVector4 pointA, pointB, normal;
    hkReal sign, distance;
    int featureA, featureB;
};

struct hkpFeatureContactPoint {
    unsigned char m_featureIndexA;
    unsigned char m_featureIndexB;
    unsigned short m_contactPointId;
};

struct hkpCdBody;
struct hkpProcessCollisionInput;
struct hkpGskCache;
struct hkpConstraintOwner;

struct __declspec(align(16)) hkpProcessCdPoint {
    hkVector4 m_position;
    hkVector4 m_separatingNormal;   // w = distance
    int m_contactPointId;
    __forceinline hkpProcessCdPoint& operator=(const hkpProcessCdPoint& o) {
        m_position.copyFrom(o.m_position); m_separatingNormal.copyFrom(o.m_separatingNormal);
        m_contactPointId = o.m_contactPointId; return *this;
    }
};
struct hkpProcessCollisionOutput {
    hkpProcessCdPoint* m_firstFreeContactPoint;
    hkpConstraintOwner* m_constraintOwner;
    int pad[2];
    hkpProcessCdPoint m_contactPoints[8];
};
struct hkpContactMgr {
    virtual void v0();
    virtual void v1();
    virtual unsigned short addContactPoint(const hkpCdBody* a, const hkpCdBody* b, const hkpProcessCollisionInput* in,
                                           hkpProcessCollisionOutput* out, const hkpGskCache* cache, hkpProcessCdPoint* cp);
    virtual void v3();
    virtual void removeContactPoint(unsigned short id, hkpConstraintOwner* owner);
};

struct hkpBoxBoxManifold {
    hkpFeatureContactPoint m_contactPoints[8];
    unsigned char m_faceVertexFeatureCount;
    unsigned char m_numPoints;
    hkBool m_isComplete;
    hkBool m_manifoldNormalInitialized;
    hkUint32 m_manifoldNormalB;
    int pad28[2];
    hkVector4 m_manifoldNormalA;
    hkBool findInManifold(const hkpFeatureContactPoint& fcp) const;                 // 0xa94ca0
    int addPoint(const hkpCdBody* a, const hkpCdBody* b, hkpFeatureContactPoint& fcp); // 0xa94d10
    void removePoint(int i);                                                        // 0xa94d60
};

struct hkpBoxBoxCollisionDetection {
    const hkpCdBody* m_bodyA;
    const hkpCdBody* m_bodyB;
    const hkpProcessCollisionInput* m_env;
    hkpContactMgr* m_contactMgr;
    hkpProcessCollisionOutput* m_result;
    const hkTransform* m_wTa;
    const hkTransform* m_wTb;
    int pad1c;
    hkTransform m_aTb;
    hkVector4 m_radiusA;
    hkVector4 m_radiusB;
    hkVector4 m_tolerance4;
    hkVector4 m_keepRadiusA;
    hkVector4 m_keepRadiusB;
    hkReal m_tolerance;
    int padb4[3];
    hkVector4 m_dinA;
    hkVector4 m_dinB;

    void initWorkVariables() const;                                                    // 0xa82560
    hkBool calcContact(Contact& c) const;                                              // 0xafdda0
    int checkIntersection(const hkVector4& tolerance) const;                           // 0xafcd60
    int findClosestPoint(hkpBoxBoxManifold& m, hkpFeatureContactPoint& fcp, Contact& c) const; // 0xafe920
    void addAdditionalEdgePoints(hkpBoxBoxManifold& m, int maskA, int maskB) const;    // 0xafc8a0
    void calcManifold(hkpBoxBoxManifold& manifold) const;

    __forceinline bool tryToAddPoint(hkpBoxBoxManifold& manifold, hkpFeatureContactPoint& fcp, Contact& contact) const
    {
        if (fcp.m_featureIndexA <= 6) {
            hkVector4 pos;
            if (fcp.m_featureIndexA <= 2)
                setTransformedPos(pos, *m_wTb, contact.pointB);
            else
                setTransformedPos(pos, *m_wTa, contact.pointA);
            for (int i = 0; i < manifold.m_numPoints; i++) {
                if (manifold.m_contactPoints[i].m_featureIndexA <= 6) {
                    hkVector4 diff;
                    diff.setSub4(pos, m_result->m_contactPoints[i].m_position);
                    hkReal lenSq = diff.lengthSquared3();
                    hkReal tol = m_tolerance * m_tolerance + 1.1920928955078125e-7;
                    if (lenSq <= tol)
                        return false;
                }
            }
        }

        if (manifold.m_numPoints >= 8)
            return false;

        int idx = manifold.addPoint(m_bodyA, m_bodyB, fcp);
        if (idx < 0)
            return true;

        hkpProcessCdPoint* cp = m_result->m_firstFreeContactPoint;
        if (contact.featureA <= 2) {
            cp->m_contactPointId = fcp.m_contactPointId;
            setTransformedPos(cp->m_position, *m_wTb, contact.pointB);
            hkReal s = -contact.sign;
            cp->m_separatingNormal.setMul4(s, m_wTa->col[fcp.m_featureIndexA]);
        } else if (contact.featureA <= 6) {
            cp->m_contactPointId = fcp.m_contactPointId;
            setTransformedPos(cp->m_position, *m_wTa, contact.pointA);
            hkReal s = -contact.sign;
            cp->m_separatingNormal.setMul4(s, m_wTb->col[fcp.m_featureIndexA - 4]);
        } else {
            cp->m_contactPointId = fcp.m_contactPointId;
            setTransformedPos(cp->m_position, *m_wTa, contact.pointA);
            setRotatedDir(cp->m_separatingNormal, *m_wTa, contact.normal);
        }
        cp->m_separatingNormal.w = contact.distance;

        if (manifold.m_numPoints > 1) {
            const hkVector4& prev = (m_result->m_firstFreeContactPoint - 1)->m_separatingNormal;
            hkReal d = cp->m_separatingNormal.dot3(prev);
            if (d <= 0.0f) {
                manifold.removePoint(idx);
                return false;
            }
        }

        unsigned short id = m_contactMgr->addContactPoint(m_bodyA, m_bodyB, m_env, m_result, 0, cp);
        manifold.m_contactPoints[idx].m_contactPointId = id;
        if (id == (unsigned short)0xffff) {
            manifold.removePoint(idx);
            return true;
        }
        m_result->m_firstFreeContactPoint++;
        fcp.m_contactPointId = manifold.m_contactPoints[idx].m_contactPointId;
        cp->m_contactPointId = fcp.m_contactPointId;
        if (fcp.m_featureIndexA <= 6)
            manifold.m_faceVertexFeatureCount++;
        return true;
    }
};

__forceinline hkReal signFromFeature(unsigned f)
{
    hkReal sign = 1.0f;
    *(hkUint32*)&sign |= (f & ~7) << 28;
    return sign;
}

// FUNCTION: 00aff990
void hkpBoxBoxCollisionDetection::calcManifold(hkpBoxBoxManifold& manifold) const
{
    initWorkVariables();
    hkpProcessCdPoint* firstPoint = m_result->m_firstFreeContactPoint;
    Contact contact;
    bool normalChanged;

    for (int i = 0; i < manifold.m_numPoints; ) {
        hkpFeatureContactPoint& fcp = manifold.m_contactPoints[i];
        contact.featureA = fcp.m_featureIndexA;
        if (contact.featureA <= 2) {
            unsigned fb = fcp.m_featureIndexB;
            hkReal sign = signFromFeature(fb);
            contact.sign = sign;
            contact.pointB.setMul4(m_radiusB, g_boxVertexSigns[fb >> 5]);
            setTransformedPos(contact.pointA, m_aTb, contact.pointB);
            hkVector4 absP = contact.pointA;
            absP.x = hkMath_fabs(absP.x);
            absP.y = hkMath_fabs(absP.y);
            absP.z = hkMath_fabs(absP.z);
            if (absP.x < m_keepRadiusA.x && absP.y < m_keepRadiusA.y && absP.z < m_keepRadiusA.z) {
                contact.distance = contact.pointA(contact.featureA) * sign - m_radiusA(contact.featureA);
                hkpProcessCdPoint* cp = m_result->m_firstFreeContactPoint++;
                cp->m_contactPointId = fcp.m_contactPointId;
                setTransformedPos(cp->m_position, *m_wTb, contact.pointB);
                hkReal s = -sign;
                cp->m_separatingNormal.setMul4(s, m_wTa->col[fcp.m_featureIndexA]);
                cp->m_separatingNormal.w = contact.distance;
                i++;
                continue;
            }
        } else if (contact.featureA <= 6) {
            unsigned fb = fcp.m_featureIndexB;
            hkReal sign = signFromFeature(fb);
            contact.sign = sign;
            contact.pointA.setMul4(m_radiusA, g_boxVertexSigns[fb >> 5]);
            hkVector4 d;
            d.setSub4(contact.pointA, m_aTb.t);
            setRotatedInverseDir(contact.pointB, m_aTb, d);
            hkVector4 absP = contact.pointB;
            absP.x = hkMath_fabs(absP.x);
            absP.y = hkMath_fabs(absP.y);
            absP.z = hkMath_fabs(absP.z);
            if (absP.x < m_keepRadiusB.x && absP.y < m_keepRadiusB.y && absP.z < m_keepRadiusB.z) {
                hkReal s = -sign;
                contact.distance = contact.pointA(contact.featureA) * s - m_radiusA(contact.featureA);
                hkpProcessCdPoint* cp = m_result->m_firstFreeContactPoint++;
                cp->m_contactPointId = fcp.m_contactPointId;
                setTransformedPos(cp->m_position, *m_wTa, contact.pointA);
                cp->m_separatingNormal.setMul4(s, m_wTb->col[fcp.m_featureIndexA - 4]);
                cp->m_separatingNormal.w = contact.distance;
                i++;
                continue;
            }
        } else {
            contact.featureB = fcp.m_featureIndexB;
            if (calcContact(contact).value) {
                hkpProcessCdPoint* cp = m_result->m_firstFreeContactPoint++;
                cp->m_contactPointId = fcp.m_contactPointId;
                setTransformedPos(cp->m_position, *m_wTa, contact.pointA);
                setRotatedDir(cp->m_separatingNormal, *m_wTa, contact.normal);
                cp->m_separatingNormal.w = contact.distance;
                i++;
                continue;
            }
        }
        if (fcp.m_featureIndexA <= 6)
            manifold.m_faceVertexFeatureCount--;
        m_contactMgr->removeContactPoint(fcp.m_contactPointId, m_result->m_constraintOwner);
        manifold.removePoint(i);
    }

    if (manifold.m_numPoints < 2) {
        manifold.m_manifoldNormalInitialized = false;
        normalChanged = true;
    } else if (!manifold.m_manifoldNormalInitialized.value) {
        hkVector4 nB;
        nB.setMul3(*(const hkMatrix3*)&m_aTb, manifold.m_manifoldNormalA);
        manifold.m_manifoldNormalInitialized = true;
        manifold.m_manifoldNormalB = hkPackNormal(&nB);
        normalChanged = true;
    } else {
        hkUint32 n = manifold.m_manifoldNormalB;
        hkVector4 v;
        v.x = (int)((n & 0xff) - 0x80) * 0.008593750186264515;
        v.y = (int)(((n >> 8) & 0xff) - 0x80) * 0.008593750186264515;
        v.z = (int)(((n >> 16) & 0xff) - 0x80) * 0.008593750186264515;
        hkVector4 r;
        setRotatedDir(r, m_aTb, v);
        hkReal dot = manifold.m_manifoldNormalA.dot3(r);
        normalChanged = dot < 0.95f;
        if (!normalChanged && manifold.m_isComplete.value)
            return;
    }

    {
        hkVector4 tol;
        const hkVector4* t = &m_tolerance4;
        if (manifold.m_numPoints) {
            hkReal minDist = firstPoint[0].m_separatingNormal.w;
            for (int i = manifold.m_numPoints - 1; i > 0; i--) {
                hkReal d = firstPoint[i].m_separatingNormal.w;
                if (d <= minDist)
                    minDist = d;
            }
            hkReal tt = minDist - m_tolerance4.x * 0.05f;
            tol.setAll(tt);
            t = &tol;
        }
        if (checkIntersection(*t))
            return;
    }

    hkpFeatureContactPoint fcp;
    fcp.m_contactPointId = 0;
    int res = findClosestPoint(manifold, fcp, contact);

    if (normalChanged && res) {
        hkVector4& nA = manifold.m_manifoldNormalA;
        if (contact.featureA <= 2) {
            nA.setZero4();
            nA(fcp.m_featureIndexA) = -contact.sign;
        } else if (contact.featureA <= 6) {
            nA.setMul4(-contact.sign, m_aTb.col[fcp.m_featureIndexA - 4]);
        } else {
            nA.copyFrom(contact.normal);
        }
        if (manifold.m_manifoldNormalInitialized.value) {
            hkVector4 wN;
            wN.setMul3Transpose(*(const hkMatrix3*)m_wTa, nA);
            int numPoints = manifold.m_numPoints;
            int base = (int)(m_result->m_firstFreeContactPoint - m_result->m_contactPoints) - numPoints;
            for (int i = 0; i < manifold.m_numPoints; ) {
                hkpProcessCdPoint& cp = m_result->m_contactPoints[base + i];
                if (cp.m_separatingNormal.dot3(wN) < 0.95f) {
                    cp = *(m_result->m_firstFreeContactPoint - 1);
                    if (manifold.m_contactPoints[i].m_featureIndexA <= 6)
                        manifold.m_faceVertexFeatureCount--;
                    m_contactMgr->removeContactPoint(manifold.m_contactPoints[i].m_contactPointId, m_result->m_constraintOwner);
                    manifold.removePoint(i);
                    m_result->m_firstFreeContactPoint--;
                } else {
                    i++;
                }
            }
            if (manifold.m_numPoints < 2) {
                manifold.m_manifoldNormalInitialized = false;
            } else {
                hkVector4 n = manifold.m_manifoldNormalA;
                hkVector4 nB;
                setRotatedInverseDir(nB, m_aTb, n);
                manifold.m_manifoldNormalB = hkPackNormal(&nB);
                manifold.m_manifoldNormalInitialized = true;
            }
        }
    }

    if (res != 2)
        return;

    if (!tryToAddPoint(manifold, fcp, contact))
        return;

    if (manifold.m_numPoints < 1)
        return;

    hkpFeatureContactPoint fcpB = fcp;
    hkpFeatureContactPoint fcpA;
    int numPoints = manifold.m_numPoints;
    int base = (int)(m_result->m_firstFreeContactPoint - m_result->m_contactPoints) - numPoints;
    const hkVector4& wn = m_result->m_contactPoints[base].m_separatingNormal;
    hkVector4 nA;
    setRotatedInverseDir(nA, *m_wTa, wn);
    hkVector4 nB;
    setRotatedInverseDir(nB, *m_wTb, wn);
    nA.setNeg4(nA);
    hkVector4 absA;
    absA.setAbs4(nA);
    hkVector4 absB;
    absB.setAbs4(nB);

    int ia, maskA;
    if (absA.x > absA.y) { ia = 0; maskA = 0x80; } else { ia = 1; maskA = 0x40; }
    if (absA.z > absA(ia)) { ia = 2; maskA = 0x20; }
    int ib, maskB;
    if (absB.x > absB.y) { ib = 0; maskB = 0x80; } else { ib = 1; maskB = 0x40; }
    if (absB.z > absB(ib)) { ib = 2; maskB = 0x20; }

    if (absA(ia) < 0.98f)
        return;
    if (absB(ib) < 0.98f)
        return;

    hkReal dB = m_dinB(ib);
    fcpA.m_contactPointId = 0;
    hkReal dA = m_dinA(ia);
    fcpB.m_featureIndexB = (unsigned char)(((nB.lessZeroMask() & ~1) << 4) | ((*(hkUint32*)&dA >> 28) & 8));
    fcpA.m_featureIndexB = (unsigned char)(((nA.lessZeroMask() & ~1) << 4) | ((*(hkUint32*)&dB >> 28) & 8));
    fcpB.m_featureIndexA = (unsigned char)ia;
    fcpA.m_featureIndexA = (unsigned char)(ib + 4);

    hkReal minDist = 1.0f;
    for (int i = 0; i < numPoints; i++) {
        hkReal d = m_result->m_contactPoints[base + i].m_separatingNormal.w;
        if (d < minDist)
            minDist = d;
    }

    for (const unsigned short* e = g_vertexNeighbours; e < g_vertexNeighbours + 7; e++) {
        if ((maskB & *e) == 0) {
            hkpFeatureContactPoint f = fcpB;
            f.m_featureIndexB = (unsigned char)((f.m_featureIndexB & 0xf) | (fcpB.m_featureIndexB ^ *e));
            if (!manifold.findInManifold(f).value) {
                unsigned fb = f.m_featureIndexB;
                hkReal sign = signFromFeature(fb);
                contact.sign = sign;
                contact.pointB.setMul4(m_radiusB, g_boxVertexSigns[fb >> 5]);
                contact.featureA = f.m_featureIndexA;
                setTransformedPos(contact.pointA, m_aTb, contact.pointB);
                hkVector4 absP = contact.pointA;
                absP.x = hkMath_fabs(absP.x);
                absP.y = hkMath_fabs(absP.y);
                absP.z = hkMath_fabs(absP.z);
                if (absP.x < m_keepRadiusA.x && absP.y < m_keepRadiusA.y && absP.z < m_keepRadiusA.z) {
                    contact.distance = contact.pointA(contact.featureA) * sign - m_radiusA(contact.featureA);
                    if (contact.distance >= minDist - 1.1920928955078125e-7)
                        tryToAddPoint(manifold, f, contact);
                }
            }
        }
    }

    for (const unsigned short* e = g_vertexNeighbours; e < g_vertexNeighbours + 7; e++) {
        if ((maskA & *e) == 0) {
            hkpFeatureContactPoint f = fcpA;
            f.m_featureIndexB = (unsigned char)((f.m_featureIndexB & 0xf) | (fcpA.m_featureIndexB ^ *e));
            if (!manifold.findInManifold(f).value) {
                unsigned fb = f.m_featureIndexB;
                hkReal sign = signFromFeature(fb);
                contact.sign = sign;
                contact.pointA.setMul4(g_boxVertexSigns[fb >> 5], m_radiusA);
                contact.featureA = f.m_featureIndexA;
                hkVector4 d;
                d.setSub4(contact.pointA, m_aTb.t);
                setRotatedInverseDir(contact.pointB, m_aTb, d);
                hkVector4 absP = contact.pointB;
                absP.x = hkMath_fabs(absP.x);
                absP.y = hkMath_fabs(absP.y);
                absP.z = hkMath_fabs(absP.z);
                if (absP.x < m_keepRadiusB.x && absP.y < m_keepRadiusB.y && absP.z < m_keepRadiusB.z) {
                    hkReal s = -sign;
                    contact.distance = contact.pointA(contact.featureA) * s - m_radiusA(contact.featureA);
                    if (contact.distance >= minDist - 1.1920928955078125e-7)
                        tryToAddPoint(manifold, f, contact);
                }
            }
        }
    }

    if (manifold.m_faceVertexFeatureCount >= 4) {
        manifold.m_isComplete = true;
        return;
    }
    addAdditionalEdgePoints(manifold, maskA, maskB);
}
