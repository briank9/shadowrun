// STATUS: 9.5% structure matches (insn ~70%); manifold held in ebx for the whole function (original: only in loop 1), x87 operand order and tail-merge direction of the normal setMul4 differ; knobs: dead Pad x8 + pin f.t
template<class T> __forceinline T& PIN_(T& x) { T& q = x; return q; }
__forceinline float Pad(float a) { float q = a; return q; }
// FLAGS: /O2 /Gy
// hkpBoxBoxCollisionDetection: after a face contact, try the 7 neighbouring vertices of each box
// (vertex of B against face of A, then vertex of A against face of B) and add them to the manifold.
#include <math.h>

typedef unsigned char hkUint8;
typedef unsigned short hkUint16;
typedef unsigned int hkUint32;

struct hkBool {
    char value;
    hkBool(bool b) : value(b) {}
};

struct __declspec(align(16)) hkVector4 {
    float x, y, z, w;
    __forceinline float& operator()(int i) { return (&x)[i]; }
    __forceinline const float& operator()(int i) const { return (&x)[i]; }
    __forceinline void setMul4(const hkVector4& a, const hkVector4& b) {
        x = a.x * b.x; y = a.y * b.y; z = a.z * b.z; w = a.w * b.w;
    }
    __forceinline void setMul4(float s, const hkVector4& a) {
        x = s * a.x; y = s * a.y; z = s * a.z; w = s * a.w;
    }
    __forceinline void setNeg4(const hkVector4& v) {
        x = -v.x; y = -v.y; z = -v.z; w = -v.w;
    }
    __forceinline void setAbs4(const hkVector4& v);
    __forceinline void setSub4(const hkVector4& a, const hkVector4& b) {
        x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w;
    }
    __forceinline float dot3(const hkVector4& b) const { return x * b.x + y * b.y + z * b.z; }
    __forceinline float lengthSquared3() const { return x * x + y * y + z * z; }
    __forceinline int compareLessThanZero4() const {
        return ((x < 0) ? 8 : 0) | ((y < 0) ? 4 : 0) | ((z < 0) ? 2 : 0) | ((w < 0) ? 1 : 0);
    }
};

namespace hkMath {
    __forceinline float fabs(float r) { return ::fabsf(r); }
}

__forceinline void hkVector4::setAbs4(const hkVector4& v) {
    x = hkMath::fabs(v.x); y = hkMath::fabs(v.y); z = hkMath::fabs(v.z); w = hkMath::fabs(v.w);
}

struct hkRotation {
    hkVector4 m_col[3];
    __forceinline float operator()(int r, int c) const { return m_col[c](r); }
    __forceinline const hkVector4& getColumn(int c) const { return m_col[c]; }
};
struct hkTransform {
    hkRotation m_rotation;
    hkVector4 m_translation;
    __forceinline const hkRotation& getRotation() const { return m_rotation; }
    __forceinline float operator()(int r, int c) const { return c == 3 ? m_translation(r) : m_rotation(r, c); }
};

__forceinline void setRotatedInverseDir(hkVector4& t, const hkRotation& r, const hkVector4& v) {
    float v0 = v(0);
    float v1 = v(1);
    float v2 = v(2);
    t(0) = r(0, 0) * v0 + r(1, 0) * v1 + r(2, 0) * v2;
    t(1) = r(0, 1) * v0 + r(1, 1) * v1 + r(2, 1) * v2;
    t(2) = r(0, 2) * v0 + r(1, 2) * v1 + r(2, 2) * v2;
    t(3) = 0;
}
__forceinline void setRotatedDir(hkVector4& t, const hkRotation& r, const hkVector4& v) {
    float v0 = v(0);
    float v1 = v(1);
    float v2 = v(2);
    t(0) = r(0, 0) * v0 + r(0, 1) * v1 + r(0, 2) * v2;
    t(1) = r(1, 0) * v0 + r(1, 1) * v1 + r(1, 2) * v2;
    t(2) = r(2, 0) * v0 + r(2, 1) * v1 + r(2, 2) * v2;
    t(3) = 0;
}
__forceinline void setTransformedPos(hkVector4& d, const hkTransform& t, const hkVector4& v) {
    float v0 = v(0);
    float v1 = v(1);
    float v2 = v(2);
    d(0) = t(0, 0) * v0 + t(0, 1) * v1 + t(0, 2) * v2 + t(0, 3);
    d(1) = t(1, 0) * v0 + t(1, 1) * v1 + t(1, 2) * v2 + t(1, 3);
    d(2) = t(2, 0) * v0 + t(2, 1) * v1 + t(2, 2) * v2 + t(2, 3);
    d(3) = 0;
}
__forceinline void setTransformedInversePos(hkVector4& d, const hkTransform& t, const hkVector4& v) {
    float v0 = v(0) - t(0, 3);
    float v1 = v(1) - t(1, 3);
    float v2 = v(2) - t(2, 3);
    d(0) = t(0, 0) * v0 + t(1, 0) * v1 + t(2, 0) * v2;
    d(1) = t(0, 1) * v0 + t(1, 1) * v1 + t(2, 1) * v2;
    d(2) = t(0, 2) * v0 + t(1, 2) * v1 + t(2, 2) * v2;
    d(3) = 0.0f;
}

struct hkpFeatureContactPoint {
    hkUint8 m_featureIdA;
    hkUint8 m_featureIdB;
    hkUint16 m_contactPointId;
};

struct hkpCdBody;
struct hkpProcessCollisionInput;
struct hkpGskCache;

struct hkContactPoint {
    hkVector4 m_position;
    hkVector4 m_separatingNormal;   // w = distance
    __forceinline const hkVector4& getNormal() const { return m_separatingNormal; }
    __forceinline const hkVector4& getPosition() const { return m_position; }
    __forceinline float getDistance() const { return m_separatingNormal.w; }
    __forceinline void setDistance(float d) { m_separatingNormal.w = d; }
};
struct hkpProcessCdPoint {
    hkContactPoint m_contact;
    hkUint32 m_contactPointId;
};
struct hkpProcessCollisionOutput {
    hkpProcessCdPoint* m_firstFreeContactPoint;
    int pad[3];
    hkpProcessCdPoint m_contactPoints[8];
    __forceinline int getNumContactPoints() const { return int(m_firstFreeContactPoint - m_contactPoints); }
};
struct hkpContactMgr {
    virtual void v0();
    virtual void v1();
    virtual hkUint16 addContactPoint(const hkpCdBody& a, const hkpCdBody& b, const hkpProcessCollisionInput& in,
                                     hkpProcessCollisionOutput& out, const hkpGskCache* cache, hkContactPoint& cp);
};

struct hkpBoxBoxManifold {
    hkpFeatureContactPoint m_contactPoints[8];
    hkUint8 m_faceVertexFeatureCount;
    hkUint8 m_numPoints;
    hkBool m_isComplete;
    hkBool m_manifoldNormalInitialized;
    hkBool findInManifold(const hkpFeatureContactPoint& fcp);                       // 0xa94ca0
    __forceinline bool findInManifoldInl(const hkpFeatureContactPoint& fcp) {
        for (int i = m_numPoints - 1; i >= 0; i--) {
            if (m_contactPoints[i].m_featureIdA == fcp.m_featureIdA && m_contactPoints[i].m_featureIdB == fcp.m_featureIdB)
                return true;
        }
        return false;
    }
    int addPoint(const hkpCdBody& a, const hkpCdBody& b, hkpFeatureContactPoint& fcp); // 0xa94d10
    void removePoint(int i);                                                        // 0xa94d60
};

struct Contact {
    hkVector4 pointA;
    hkVector4 pointB;
    hkVector4 normal;
    float sign;
    float distance;
    int featureA;
    int featureB;
};

struct __declspec(align(16)) Frame {
    union { hkVector4 nA; hkVector4 absB; hkVector4 t; };
    int pad10;
    union { float nx; hkUint32 maskA; };
    union { int axisA; float minDist; };
    union { float nz; hkUint32 maskB; };
    union { hkVector4 absA; hkVector4 pos; };
    Contact c;
    int pad70[3];
    hkpFeatureContactPoint fcpB;
    union { hkVector4 nB; hkVector4 diff; };
};

extern const hkUint16 g_edgeMasks[7];      // 0xfea6b0
extern const hkVector4 g_vertexSigns[8];   // 0xfea630

struct hkpBoxBoxCollisionDetection {
    const hkpCdBody* m_bodyA;
    const hkpCdBody* m_bodyB;
    const hkpProcessCollisionInput* m_env;
    hkpContactMgr* m_contactMgr;
    hkpProcessCollisionOutput* m_result;
    const hkTransform* m_wTa;
    const hkTransform* m_wTb;
    int pad1c;
    hkTransform m_aTb;          // +0x20
    hkVector4 m_radiusA;        // +0x60
    hkVector4 m_radiusB;        // +0x70
    hkVector4 m_80;
    hkVector4 m_radiusAPlusTol; // +0x90
    hkVector4 m_radiusBPlusTol; // +0xa0
    hkVector4 m_tolerance4;     // +0xb0
    hkVector4 m_signA;          // +0xc0
    hkVector4 m_signB;          // +0xd0

    void checkCompleteness(hkpBoxBoxManifold& manifold, hkUint32 planeMaskA, hkUint32 planeMaskB);  // 0xafc8a0
    void tryVerticesOfB(hkpBoxBoxManifold& manifold, hkpFeatureContactPoint fcpIn, hkUint16 planeMask, float minDist, Frame& f);
    void tryVerticesOfA(hkpBoxBoxManifold& manifold, hkpFeatureContactPoint fcpIn, hkUint16 planeMask, float minDist, Frame& f);
    void addAdditionalPoints(hkpBoxBoxManifold& manifold, hkpFeatureContactPoint fcpA);
};

// vertices of B against the face of A
__forceinline void hkpBoxBoxCollisionDetection::tryVerticesOfB(hkpBoxBoxManifold& manifold, hkpFeatureContactPoint fcpIn, hkUint16 planeMask, float minDist, Frame& f)
{
    for (int ei = 0; ei < 7; ei++) {
        hkUint16 edge = g_edgeMasks[ei];
        if ((hkUint16)(edge & planeMask)) continue;
        hkpFeatureContactPoint fcp = fcpIn;
        fcp.m_featureIdB = (fcp.m_featureIdB & 0xf) | (hkUint8(edge) ^ fcpIn.m_featureIdB);
        if (manifold.findInManifoldInl(fcp)) continue;
        f.c.featureA = fcp.m_featureIdA;
        hkUint32 v = fcp.m_featureIdB;
        float sign = 1.0f;
        (hkUint32&)sign |= (v & ~7u) << 28;
        f.c.sign = sign;
        f.c.pointB.setMul4(m_radiusB, *(const hkVector4*)((const char*)g_vertexSigns + ((v >> 1) & 0x70)));
        setTransformedPos(f.c.pointA, m_aTb, f.c.pointB);
        PIN_(f.t) = f.c.pointA;
        f.t.x = hkMath::fabs(f.t.x); f.t.y = hkMath::fabs(f.t.y); f.t.z = hkMath::fabs(f.t.z);
        if (!(f.t.x < m_radiusAPlusTol.x && f.t.y < m_radiusAPlusTol.y && f.t.z < m_radiusAPlusTol.z)) continue;
        f.c.distance = (&f.c.pointA.x)[f.c.featureA] * sign - (&m_radiusA.x)[f.c.featureA];
        if (!(f.c.distance >= minDist - 1.192092896e-07f)) continue;

        if (fcp.m_featureIdA <= 6) {
                        if (fcp.m_featureIdA <= 2) setTransformedPos(f.pos, *m_wTb, f.c.pointB);
            else setTransformedPos(f.pos, *m_wTa, f.c.pointA);
            int i;
            for (i = 0; i < manifold.m_numPoints; i++) {
                if (manifold.m_contactPoints[i].m_featureIdA <= 6) {
                                        f.diff.x = f.pos.x - m_result->m_contactPoints[i].m_contact.m_position.x;
                    f.diff.y = f.pos.y - m_result->m_contactPoints[i].m_contact.m_position.y;
                    f.diff.z = f.pos.z - m_result->m_contactPoints[i].m_contact.m_position.z;
                    float lenSq = f.diff.lengthSquared3();
                    float tol = m_tolerance4.x * m_tolerance4.x + 1.192092896e-07f;
                    if (lenSq <= tol) break;
                }
            }
            if (i < manifold.m_numPoints) continue;
        }

        if (manifold.m_numPoints >= 8) continue;
        int idx = manifold.addPoint(*m_bodyA, *m_bodyB, fcp);
        if (idx < 0) continue;

        hkpProcessCdPoint* cp = m_result->m_firstFreeContactPoint;
        if (f.c.featureA <= 2) {
            cp->m_contactPointId = fcp.m_contactPointId;
            setTransformedPos(cp->m_contact.m_position, *m_wTb, f.c.pointB);
            cp->m_contact.m_separatingNormal.setMul4(-sign, m_wTa->getRotation().getColumn(fcp.m_featureIdA));
        } else if (f.c.featureA <= 6) {
            cp->m_contactPointId = fcp.m_contactPointId;
            setTransformedPos(cp->m_contact.m_position, *m_wTa, f.c.pointA);
            cp->m_contact.m_separatingNormal.setMul4(-sign, m_wTb->getRotation().getColumn(fcp.m_featureIdA - 4));
        } else {
            cp->m_contactPointId = fcp.m_contactPointId;
            setTransformedPos(cp->m_contact.m_position, *m_wTa, f.c.pointA);
            setRotatedDir(cp->m_contact.m_separatingNormal, m_wTa->getRotation(), f.c.normal);
        }
        cp->m_contact.setDistance(f.c.distance);

        if (manifold.m_numPoints > 1) {
            const hkVector4& prev = (m_result->m_firstFreeContactPoint - 1)->m_contact.getNormal();
            float d = prev.dot3(cp->m_contact.m_separatingNormal);
            if (d <= 0.0f) {
                manifold.removePoint(idx);
                continue;
            }
        }

        hkUint16 id = m_contactMgr->addContactPoint(*m_bodyA, *m_bodyB, *m_env, *m_result, 0, cp->m_contact);
        manifold.m_contactPoints[idx].m_contactPointId = id;
        if (id == 0xffff) {
            manifold.removePoint(idx);
        } else {
            m_result->m_firstFreeContactPoint++;
            cp->m_contactPointId = manifold.m_contactPoints[idx].m_contactPointId;
            if (fcp.m_featureIdA <= 6) manifold.m_faceVertexFeatureCount++;
        }
    }

}

// vertices of A against the face of B
__forceinline void hkpBoxBoxCollisionDetection::tryVerticesOfA(hkpBoxBoxManifold& manifold, hkpFeatureContactPoint fcpIn, hkUint16 planeMask, float minDist, Frame& f)
{
    for (int ei = 0; ei < 7; ei++) {
        hkUint16 edge = g_edgeMasks[ei];
        if ((hkUint16)(edge & planeMask)) continue;
        hkpFeatureContactPoint fcp = fcpIn;
        fcp.m_featureIdB = (fcp.m_featureIdB & 0xf) | (hkUint8(edge) ^ fcpIn.m_featureIdB);
        if (manifold.findInManifold(fcp).value) continue;
        f.c.featureA = fcp.m_featureIdA;
        hkUint32 v = fcp.m_featureIdB;
        float sign = 1.0f;
        (hkUint32&)sign |= (v & ~7u) << 28;
        f.c.sign = sign;
        f.c.pointA.setMul4(*(const hkVector4*)((const char*)g_vertexSigns + ((v >> 1) & 0x70)), m_radiusA);
        setTransformedInversePos(f.c.pointB, m_aTb, f.c.pointA);
        f.t = f.c.pointB;
        f.t.x = hkMath::fabs(f.t.x); f.t.y = hkMath::fabs(f.t.y); f.t.z = hkMath::fabs(f.t.z);
        if (!(f.t.x < m_radiusBPlusTol.x && f.t.y < m_radiusBPlusTol.y && f.t.z < m_radiusBPlusTol.z)) continue;
        float negSign = -sign;
        f.c.distance = (&f.c.pointA.x)[f.c.featureA] * negSign - (&m_radiusA.x)[f.c.featureA];
        if (!(f.c.distance >= minDist - 1.192092896e-07f)) continue;

        if (fcp.m_featureIdA <= 6) {
                        if (fcp.m_featureIdA <= 2) setTransformedPos(f.pos, *m_wTb, f.c.pointB);
            else setTransformedPos(f.pos, *m_wTa, f.c.pointA);
            int i;
            for (i = 0; i < manifold.m_numPoints; i++) {
                if (manifold.m_contactPoints[i].m_featureIdA <= 6) {
                                        f.diff.x = f.pos.x - m_result->m_contactPoints[i].m_contact.m_position.x;
                    f.diff.y = f.pos.y - m_result->m_contactPoints[i].m_contact.m_position.y;
                    f.diff.z = f.pos.z - m_result->m_contactPoints[i].m_contact.m_position.z;
                    float lenSq = f.diff.lengthSquared3();
                    float tol = m_tolerance4.x * m_tolerance4.x + 1.192092896e-07f;
                    if (lenSq <= tol) break;
                }
            }
            if (i < manifold.m_numPoints) continue;
        }

        if (manifold.m_numPoints >= 8) continue;
        int idx = manifold.addPoint(*m_bodyA, *m_bodyB, fcp);
        if (idx < 0) continue;

        hkpProcessCdPoint* cp = m_result->m_firstFreeContactPoint;
        if (f.c.featureA <= 2) {
            cp->m_contactPointId = fcp.m_contactPointId;
            setTransformedPos(cp->m_contact.m_position, *m_wTb, f.c.pointB);
            cp->m_contact.m_separatingNormal.setMul4(negSign, m_wTa->getRotation().getColumn(fcp.m_featureIdA));
        } else if (f.c.featureA <= 6) {
            cp->m_contactPointId = fcp.m_contactPointId;
            setTransformedPos(cp->m_contact.m_position, *m_wTa, f.c.pointA);
            cp->m_contact.m_separatingNormal.setMul4(negSign, m_wTb->getRotation().getColumn(fcp.m_featureIdA - 4));
        } else {
            cp->m_contactPointId = fcp.m_contactPointId;
            setTransformedPos(cp->m_contact.m_position, *m_wTa, f.c.pointA);
            setRotatedDir(cp->m_contact.m_separatingNormal, m_wTa->getRotation(), f.c.normal);
        }
        cp->m_contact.setDistance(f.c.distance);

        if (manifold.m_numPoints > 1) {
            const hkVector4& prev = (m_result->m_firstFreeContactPoint - 1)->m_contact.getNormal();
            float d = prev.dot3(cp->m_contact.m_separatingNormal);
            if (d <= 0.0f) {
                manifold.removePoint(idx);
                continue;
            }
        }

        hkUint16 id = m_contactMgr->addContactPoint(*m_bodyA, *m_bodyB, *m_env, *m_result, 0, cp->m_contact);
        manifold.m_contactPoints[idx].m_contactPointId = id;
        if (id == 0xffff) {
            manifold.removePoint(idx);
        } else {
            m_result->m_firstFreeContactPoint++;
            cp->m_contactPointId = manifold.m_contactPoints[idx].m_contactPointId;
            if (fcp.m_featureIdA <= 6) manifold.m_faceVertexFeatureCount++;
        }
    }

}

__forceinline int signMask(float x, float y, float z, float w)
{
    return ((x < 0) ? 8 : 0) | ((y < 0) ? 4 : 0) | ((z < 0) ? 2 : 0) | ((w < 0) ? 1 : 0);
}

// FUNCTION: 00b038d0
void hkpBoxBoxCollisionDetection::addAdditionalPoints(hkpBoxBoxManifold& manifold, hkpFeatureContactPoint fcpA)
{
    if (manifold.m_numPoints < 1) return; { float q = Pad(Pad(Pad(Pad(Pad(Pad(Pad(Pad(m_wTa->m_rotation.m_col[0].x * m_wTb->m_rotation.m_col[0].x)))))))); }
    int numPoints = manifold.m_numPoints;
    {
        Frame f;
        int first = m_result->getNumContactPoints() - numPoints;
        const hkVector4& normal = m_result->m_contactPoints[first].m_contact.getNormal();
        {
            const hkRotation& r = m_wTa->getRotation();
            f.nx = normal(0);
            float ny = normal(1);
            f.nz = normal(2);
            f.nA(0) = r(0, 0) * f.nx + r(1, 0) * ny + r(2, 0) * f.nz;
            f.nA(1) = r(0, 1) * f.nx + r(1, 1) * ny + r(2, 1) * f.nz;
            f.nA(2) = r(0, 2) * f.nx + r(1, 2) * ny + r(2, 2) * f.nz;
            f.nA(3) = 0;
        }
        {
            const hkRotation& r = m_wTb->getRotation();
            f.nx = normal(0);
            float ny = normal(1);
            f.nz = normal(2);
            f.nB(0) = r(0, 0) * f.nx + r(1, 0) * ny + r(2, 0) * f.nz;
            f.nB(1) = r(0, 1) * f.nx + r(1, 1) * ny + r(2, 1) * f.nz;
            f.nB(2) = r(0, 2) * f.nx + r(1, 2) * ny + r(2, 2) * f.nz;
            f.nB(3) = 0;
        }
        f.nA.setNeg4(f.nA);
        float ax = f.nA.x, ay = f.nA.y, az = f.nA.z, aw = f.nA.w;
        f.absA.x = hkMath::fabs(ax); f.absA.y = hkMath::fabs(ay); f.absA.z = hkMath::fabs(az); f.absA.w = hkMath::fabs(aw);
        float bx = f.nB.x, by = f.nB.y, bz = f.nB.z, bw = f.nB.w;
        f.absB.x = hkMath::fabs(bx); f.absB.y = hkMath::fabs(by); f.absB.z = hkMath::fabs(bz); f.absB.w = hkMath::fabs(bw);

        int axisA;
        if (f.absA(0) > f.absA(1)) { axisA = 0; f.maskA = 0x80; }
        else { axisA = 1; f.maskA = 0x40; }
        f.axisA = axisA;
        if (f.absA(2) > f.absA(axisA)) { axisA = 2; f.axisA = axisA; f.maskA = 0x20; }

        int axisB;
        if (f.absB(0) > f.absB(1)) { axisB = 0; f.maskB = 0x80; }
        else { axisB = 1; f.maskB = 0x40; }
        if (f.absB(2) > f.absB(axisB)) { axisB = 2; f.maskB = 0x20; }

        if (f.absA(axisA) >= 0.98f && f.absB(axisB) >= 0.98f) {
            f.fcpB.m_contactPointId = 0;
            float sB = m_signB(axisB);
            float sA = m_signA(axisA);
            fcpA.m_featureIdB = hkUint8(((signMask(bx, by, bz, bw) & 0xe) << 4) | (((hkUint32&)sA >> 28) & 8));
            f.fcpB.m_featureIdB = hkUint8(((signMask(ax, ay, az, aw) & 0xe) << 4) | (((hkUint32&)sB >> 28) & 8));
            fcpA.m_featureIdA = hkUint8(f.axisA);
            f.minDist = 1.0f;
            f.fcpB.m_featureIdA = hkUint8(axisB + 4);
            for (int i = 0; i < manifold.m_numPoints; i++) {
                float d = m_result->m_contactPoints[first + i].m_contact.getDistance();
                if (d < f.minDist) f.minDist = d;
            }

            hkpBoxBoxManifold& m2 = manifold;
            tryVerticesOfB(m2, fcpA, hkUint16(f.maskB), f.minDist, f);
            tryVerticesOfA(manifold, f.fcpB, hkUint16(f.maskA), f.minDist, f);

            if (manifold.m_faceVertexFeatureCount >= 4) {
                manifold.m_isComplete = true;
                return;
            }
            checkCompleteness(manifold, f.maskA, f.maskB);
        }
    }
}
