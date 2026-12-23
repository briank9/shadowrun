// STATUS: 97.6% hkpBoxBoxCollisionDetection additional points, same size; left: contact.sign store schedule, length order a0/a4, call through edx instead of eax and the id reload register after it
// NOTE: no-code shapes: temps for the negated sign, reference aliases and the previous normal read by byte offset only steer registers and x87 order; class and member names are ours
// FLAGS: /O2 /Gy /GS- /EHs-c-
#include <math.h>
template<class T> __forceinline T J_(T x) { return x ? x : x; }
typedef float hkReal;
typedef unsigned int hkUint32;
typedef unsigned char hkUint8;
typedef unsigned short hkUint16;
struct hkTransform; struct hkRotation;
struct __declspec(align(16)) hkVector4 {
    hkReal x, y, z, w;
    __forceinline hkReal& operator()(int i) { return (&x)[i]; }
    __forceinline const hkReal& operator()(int i) const { return (&x)[i]; }
    __forceinline void setZero4() { x = y = z = w = 0.0f; }
    __forceinline void setMul4(const hkVector4& a, const hkVector4& b) { x = a.x * b.x; y = a.y * b.y; z = a.z * b.z; w = a.w * b.w; }
    __forceinline hkReal dot3(const hkVector4& b) const { return x * b.x + y * b.y + z * b.z; }
    __forceinline void setMul4b(hkReal rs, const hkVector4& v) { const hkReal s = rs; x = s * v.x; y = s * v.y; z = s * v.z; w = s * v.w; }
    __forceinline void setMul4c(const hkVector4& v, hkReal rs) { const hkReal s = rs; x = v.x * s; y = v.y * s; z = v.z * s; w = v.w * s; }
    __forceinline void setMul4d(hkReal s, const hkVector4& v) { x = v.x * s; y = v.y * s; z = v.z * s; w = v.w * s; }
    __forceinline void setMul4(hkReal rs, const hkVector4& v) { const hkReal s = rs; x = v.x * s; y = v.y * s; z = v.z * s; w = v.w * s; }
    __forceinline void setTransformedPos(const hkTransform& t, const hkVector4& v);
    __forceinline void setRotatedDir(const hkRotation& t, const hkVector4& v);
};
struct hkRotation {
    hkVector4 m_col0, m_col1, m_col2;
    __forceinline const hkVector4& getColumn(int i) const { return (&m_col0)[i]; }
    __forceinline const hkReal& operator()(int r, int c) const { return getColumn(c)(r); }
};
struct hkTransform {
    hkRotation m_rotation; hkVector4 m_translation;
    __forceinline const hkRotation& getRotation() const { return m_rotation; }
    __forceinline const hkVector4& getColumn(int i) const { return m_rotation.getColumn(i); }
    __forceinline const hkReal& operator()(int r, int c) const { return (&m_rotation.m_col0)[c](r); }
};
__forceinline void hkVector4::setTransformedPos(const hkTransform& t, const hkVector4& v) {
    hkReal v0 = v(0); hkReal v1 = v(1); hkReal v2 = v(2);
    hkVector4& d = *this;
    d(0) = t(0,0)*v0 + t(0,1)*v1 + t(0,2)*v2 + t(0,3);
    d(1) = t(1,0)*v0 + t(1,1)*v1 + t(1,2)*v2 + t(1,3);
    d(2) = t(2,0)*v0 + t(2,1)*v1 + t(2,2)*v2 + t(2,3);
    d(3) = 0;
}
__forceinline void hkVector4::setRotatedDir(const hkRotation& t, const hkVector4& v) {
    hkReal v0 = v(0); hkReal v1 = v(1); hkReal v2 = v(2);
    hkVector4& d = *this;
    d(0) = t(0,0)*v0 + t(0,1)*v1 + t(0,2)*v2;
    d(1) = t(1,0)*v0 + t(1,1)*v1 + t(1,2)*v2;
    d(2) = t(2,0)*v0 + t(2,1)*v1 + t(2,2)*v2;
    d(3) = 0;
}
struct hkContactPoint { hkVector4 m_position, m_separatingNormal; __forceinline void setDistance(hkReal d) { m_separatingNormal(3) = d; } };
struct hkpProcessCdPoint { hkContactPoint m_contact; int m_contactPointId; };
struct hkpProcessCollisionOutput { hkpProcessCdPoint* m_firstFreeContactPoint; hkpProcessCdPoint m_contactPoints[256]; };
struct hkpFeatureContactPoint { hkUint8 m_featureIdA; hkUint8 m_featureIdB; hkUint16 m_contactPointId; };
struct hkpBoxBoxManifold {
    hkpFeatureContactPoint m_contactPoints[8];
    hkUint8 m_faceVertexFeatureCount;   // +0x20
    hkUint8 m_numPoints;                // +0x21
    int addPoint(void* bodyA, void* bodyB, hkpFeatureContactPoint& fcp);  // 00a94d10
    __forceinline int getNumPoints() const { return m_numPoints; }
    void removePoint(int index);                                         // 00a94d60
};
struct hkpContactMgr {
    virtual void v0();
    virtual void v1();
    virtual hkUint16 addContactPoint(void* bodyA, void* bodyB, void* input, hkpProcessCollisionOutput* output, const void* info, hkpProcessCdPoint* cp);
};
extern const hkUint16 g_checkTable[7];     // 00fea6b0
extern const hkVector4 g_vertexSigns[8];   // 00fea630
struct hkpBoxBoxCollisionDetection {
    void* m_bodyA;
    void* m_bodyB;
    void* m_env;
    hkpContactMgr* m_contactMgr;
    hkpProcessCollisionOutput* m_result;   // +0x10
    const hkTransform* m_wTa;              // +0x14
    const hkTransform* m_wTb;              // +0x18
    int pad_1c;
    hkTransform m_bTa;                     // +0x20
    hkVector4 m_radiusA;                   // +0x60
    hkVector4 pad_70[3];
    hkVector4 m_radiusB;                   // +0xa0
    hkReal m_tolerance;                    // +0xb0
    void addAdditionalPoints(hkpBoxBoxManifold& manifold, hkpFeatureContactPoint fcp, hkUint16 mask, hkReal minDist);
};
struct Contact { hkVector4 pointA, pointB, normal; hkReal sign, distance; int featureA, featureB; };
// FUNCTION: 00b03200
void hkpBoxBoxCollisionDetection::addAdditionalPoints(hkpBoxBoxManifold& manifold, hkpFeatureContactPoint fcpIn, hkUint16 mask, hkReal minDist)
{
    for (int i = 0; i < 7; i++) {
        const hkUint16 check = g_checkTable[i];
        if ((hkUint16)(check & mask)) goto next;
        hkpFeatureContactPoint fcp = fcpIn; fcp.m_featureIdB = (hkUint8)(((*(hkUint32*)&fcpIn >> 8) & 0xf) | (check ^ fcpIn.m_featureIdB));
        { int k; for (k = manifold.m_numPoints - 1; k >= 0; k--) if (manifold.m_contactPoints[k].m_featureIdA == fcp.m_featureIdA && manifold.m_contactPoints[k].m_featureIdB == fcp.m_featureIdB) goto next; }
        Contact c; c.featureA = fcp.m_featureIdA;
        hkReal sign = 1.0f; *(hkUint32*)&sign |= (fcp.m_featureIdB & ~7) << 28;
        const hkVector4& vs = *(const hkVector4*)((const char*)g_vertexSigns + ((fcp.m_featureIdB >> 1) & 0x70)); c.sign = sign; c.pointA.setMul4(m_radiusA, vs);
        { const hkReal dx = c.pointA.x - m_bTa.m_translation.x; const hkReal dy = c.pointA.y - m_bTa.m_translation.y; const hkReal dz = c.pointA.z - m_bTa.m_translation.z; c.pointB.x = m_bTa.m_rotation.m_col0.y * dy + m_bTa.m_rotation.m_col0.x * dx + m_bTa.m_rotation.m_col0.z * dz; c.pointB.y = m_bTa.m_rotation.m_col1.y * dy + m_bTa.m_rotation.m_col1.x * dx + m_bTa.m_rotation.m_col1.z * dz; c.pointB.z = m_bTa.m_rotation.m_col2.y * dy + m_bTa.m_rotation.m_col2.x * dx + m_bTa.m_rotation.m_col2.z * dz; c.pointB.w = 0.0f; }
        { hkVector4 a = c.pointB; a.x = fabsf(a.x); a.y = fabsf(a.y); a.z = fabsf(a.z); if (!(a.x < m_radiusB.x && a.y < m_radiusB.y && a.z < m_radiusB.z)) goto next; }
        sign = -sign;
        c.distance = c.pointA(c.featureA) * sign - m_radiusA(c.featureA); if (!(c.distance >= minDist - 1.1920928955078125e-07)) goto next;
        if (fcp.m_featureIdA <= 6) {
            hkVector4 p;
            if (fcp.m_featureIdA <= 2) { const hkTransform& tb = *m_wTb; p.setTransformedPos(tb, c.pointB); } else { const hkTransform& ta = *m_wTa; p.setTransformedPos(ta, c.pointA); }
            int j;
            for (j = 0; j < manifold.getNumPoints(); j++) {
                if (manifold.m_contactPoints[j].m_featureIdA <= 6) {
                    hkVector4 d; const hkVector4& q = m_result->m_contactPoints[j].m_contact.m_position;
                    d.x = p.x - q.x; d.y = p.y - q.y; d.z = p.z - q.z;
                    
                    const hkReal lim = (hkReal)(m_tolerance * m_tolerance + 1.1920928955078125e-07);
                    if (d.dot3(d) <= lim) goto next;
                }
            }
        }
        if (manifold.m_numPoints >= 8) goto next;
        {
            const int index = manifold.addPoint(m_bodyA, m_bodyB, fcp);
            if (index < 0) goto next;
            hkpProcessCdPoint* cp = m_result->m_firstFreeContactPoint;
            if (c.featureA <= 2) {
                const int f = fcp.m_featureIdA;
                cp->m_contactPointId = fcp.m_contactPointId;
                cp->m_contact.m_position.setTransformedPos(*m_wTb, c.pointB);
                { const hkReal s2 = -c.sign; cp->m_contact.m_separatingNormal.setMul4(s2, m_wTa->getColumn(f)); } cp->m_contact.setDistance(c.distance);
            } else if (c.featureA <= 6) {
                const int f = fcp.m_featureIdA - 4;
                cp->m_contactPointId = fcp.m_contactPointId;
                { const hkVector4& v = c.pointA; cp->m_contact.m_position.setTransformedPos(*m_wTa, v); }
                { const hkReal s2 = -c.sign; cp->m_contact.m_separatingNormal.setMul4(s2, m_wTb->getColumn(f)); } cp->m_contact.setDistance(c.distance);
            } else {
                cp->m_contactPointId = fcp.m_contactPointId;
                { const hkVector4& v = c.pointA; cp->m_contact.m_position.setTransformedPos(*m_wTa, v); }
                { const hkVector4& v = c.normal; cp->m_contact.m_separatingNormal.setRotatedDir(m_wTa->getRotation(), v); } cp->m_contact.setDistance(c.distance);
            }
            if (manifold.m_numPoints > 1) {
                const hkVector4& n = cp->m_contact.m_separatingNormal; const hkVector4& pn = m_result->m_firstFreeContactPoint[-1].m_contact.m_separatingNormal;
                if (n.dot3((const hkVector4&)((const char*)m_result->m_firstFreeContactPoint)[-0x20]) <= 0.0f) { manifold.removePoint(index); goto next; }
            }
            manifold.m_contactPoints[index].m_contactPointId = m_contactMgr->addContactPoint(m_bodyA, m_bodyB, m_env, m_result, 0, cp);
            if (manifold.m_contactPoints[index].m_contactPointId == 0xffff) { manifold.removePoint(index); goto next; }
            m_result->m_firstFreeContactPoint++;
            cp->m_contactPointId = manifold.m_contactPoints[index].m_contactPointId;
            if (fcp.m_featureIdA <= 6) manifold.m_faceVertexFeatureCount++;
        }
    next:;
    }
}
