// STATUS: MATCH (100%)
// FLAGS: /O2 /Gy
// DOES: [Physics] Adds a new contact point between two boxes, unless it is already known, too close to another one, or its distance is below the given limit.
// NOTE: Havok box-box collision detection (class of 00afcd60, 00afe920, 00aff990); names are ours.
// NOTE: calcContact (00afdda0) is defined here because it takes the local contact by reference; without its body the stack slots and load orders differ.
// NOTE: the six early float loads come from local copies of both contact points (vA, vB).
typedef unsigned int hkUint32;
typedef unsigned char hkUint8;
typedef unsigned short hkUint16;
extern "C" double fabs(double);
extern "C" double sqrt(double);
#pragma intrinsic(sqrt, fabs)
__forceinline float hkFabs(float r) { return (float)fabs((double)r); }
struct hkBool {
    char m_bool;
    __forceinline hkBool() {}
    __forceinline hkBool(bool b) : m_bool(b) {}
    __forceinline operator bool() const { return m_bool != 0; }
};
struct hkTransform; struct hkRotation;
typedef float hkReal;
struct hkSimdReal {
    hkReal m_real;
    __forceinline hkSimdReal() {}
    __forceinline hkSimdReal(hkReal r) : m_real(r) {}
    __forceinline operator hkReal() const { return m_real; }
};
struct __declspec(align(16)) hkVector4 {
    hkReal x, y, z, w;
    __forceinline hkReal& operator()(int i) { return (&x)[i]; }
    __forceinline const hkReal& operator()(int i) const { return (&x)[i]; }
    __forceinline void set(hkReal a, hkReal b, hkReal c, hkReal d) { x = a; y = b; z = c; w = d; }
    __forceinline void operator=(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
    __forceinline void setSub4(const hkVector4& a, const hkVector4& b) { x = a(0) - b(0); y = a(1) - b(1); z = a(2) - b(2); w = a(3) - b(3); }
    __forceinline void setCross(const hkVector4& a, const hkVector4& b) { const hkReal nx = a(1) * b(2) - a(2) * b(1); const hkReal ny = a(2) * b(0) - a(0) * b(2); const hkReal nz = a(0) * b(1) - a(1) * b(0); set(nx, ny, nz, 0.0f); }
    __forceinline hkSimdReal dot3(const hkVector4& a) const { return (x * a(0)) + (y * a(1)) + (z * a(2)); }
    __forceinline hkSimdReal lengthSquared3() const { return dot3(*this); }
    __forceinline void mul4(hkSimdReal rs) { hkReal s = hkReal(rs); x *= s; y *= s; z *= s; w *= s; }
    __forceinline void setMul4(hkSimdReal rs, const hkVector4& a) { hkReal r = hkReal(rs); x = r * a.x; y = r * a.y; z = r * a.z; (*this)(3) = r * a.w; }
    __forceinline void setMul4(const hkVector4& a, const hkVector4& b) { x = a.x * b.x; y = a.y * b.y; z = a.z * b.z; w = a.w * b.w; }
    __forceinline void setNeg4(const hkVector4& v) { x = -v.x; y = -v.y; z = -v.z; w = -v.w; }
    __forceinline void setZero4() { x = y = z = w = 0; }
    __forceinline hkSimdReal length3() const { return (hkReal)sqrt((double)((x * x) + (y * y) + (z * z))); }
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
__forceinline void hkVector4::setTransformedPos(const hkTransform& t, const hkVector4& v) { hkReal v0 = v(0); hkReal v1 = v(1); hkReal v2 = v(2); hkVector4& d = *this; d(0) = t(0,0)*v0 + t(0,1)*v1 + t(0,2)*v2 + t(0,3); d(1) = t(1,0)*v0 + t(1,1)*v1 + t(1,2)*v2 + t(1,3); d(2) = t(2,0)*v0 + t(2,1)*v1 + t(2,2)*v2 + t(2,3); d(3) = 0; }
__forceinline void hkVector4::setRotatedDir(const hkRotation& t, const hkVector4& v) { hkReal v0 = v(0); hkReal v1 = v(1); hkReal v2 = v.z; hkVector4& d = *this; d(0) = t(0,0)*v0 + t(0,1)*v1 + t(0,2)*v2; d(1) = t(1,0)*v0 + t(1,1)*v1 + t(1,2)*v2; d(2) = t(2,0)*v0 + t(2,1)*v1 + t(2,2)*v2; d(3) = 0; }
struct Contact {
    hkVector4 pointA, pointB, normal;
    hkReal sign, distance;
    int featureA, featureB;
};
struct hkpFeatureContactPoint { hkUint8 m_featureIdA, m_featureIdB; hkUint16 m_contactPointId; };
struct hkContactPoint { hkVector4 m_position, m_separatingNormal; __forceinline void setDistance(const hkReal d) { m_separatingNormal(3) = d; } };
struct hkpProcessCdPoint { hkContactPoint m_contact; hkUint32 m_contactPointId; };
struct hkpProcessCollisionOutput { hkpProcessCdPoint* m_firstFreeContactPoint; char pad04[12]; hkpProcessCdPoint m_contactPoints[256]; };
struct hkpBoxBoxManifold {
    hkpFeatureContactPoint m_contactPoints[8];
    hkUint8 m_faceVertexFeatureCount;   // 0x20
    hkUint8 m_numPoints;                // 0x21
    hkBool findInManifold(const hkpFeatureContactPoint& fcp) const;                    // 0xa94ca0
    int addPoint(const void* bodyA, const void* bodyB, hkpFeatureContactPoint& fcp);   // 0xa94d10
    void removePoint(int index);        // 0xa94d60
    __forceinline int getNumPoints() const { return m_numPoints; }
};
struct hkpContactMgr {
    virtual void f0(); virtual void f1();
    virtual hkUint16 addContactPoint(const void* a, const void* b, const void* input, hkpProcessCollisionOutput& output, const void* toi, hkpProcessCdPoint& point);
};
__forceinline hkUint16 addCP(hkpContactMgr* m, const void* a, const void* b, const void* i, hkpProcessCollisionOutput& o, hkpProcessCdPoint& p) { return m->addContactPoint(a, b, i, o, 0, p); }
struct hkpBoxBoxCollisionDetection {
    const void* m_bodyA; const void* m_bodyB; const void* m_input; hkpContactMgr* m_contactMgr;
    hkpProcessCollisionOutput* m_result;   // 0x10
    const hkTransform* m_wTa;   // 0x14
    const hkTransform* m_wTb;   // 0x18
    char pad1c[4];
    hkTransform m_aTb;          // 0x20
    hkVector4 m_radiusA;        // 0x60
    hkVector4 m_radiusB;        // 0x70
    char pad80[0x30];
    hkReal m_tolerance;         // 0xb0
    hkReal m_minLength;         // 0xb4
    hkBool calcContact(Contact& contact) const;                                        // 0xafdda0
    void addPointIfNew(hkpBoxBoxManifold& manifold, hkpFeatureContactPoint& fcp, hkReal distanceToBeat);
};
extern const hkVector4 g_cornerSigns[8]; // 0xfea630
__declspec(noinline) hkBool hkpBoxBoxCollisionDetection::calcContact(Contact& result) const
{
    const hkVector4& signA = *(const hkVector4*)((const char*)g_cornerSigns + ((*(const hkUint8*)&result.featureA / 2) & 0x70));
    const hkVector4& signB = *(const hkVector4*)((const char*)g_cornerSigns + ((*(const hkUint8*)&result.featureB / 2) & 0x70));
    const int i = result.featureA & 15;
    const int j = result.featureB & 15;
    hkVector4 a, b, delta, edgeB;
    a.setMul4(m_radiusA, signA);
    b.setMul4(m_radiusB, signB);
    edgeB.setMul4(2.0f * m_radiusB(j), m_aTb.getColumn(j));
    b.setTransformedPos(m_aTb, b);
    delta.setSub4(b, a);
    const hkReal edgeA = -2.0f * m_radiusA(i);
    const hkReal ab = edgeA * edgeB(i);
    const hkReal bb = 4.0f * (m_radiusB(j) * m_radiusB(j));
    const hkReal bd = edgeB.dot3(delta);
    const hkReal aa = edgeA * edgeA;
    const hkReal det = hkFabs(aa * bb - ab * ab);
    const hkReal ad = delta(i) * edgeA;
    hkReal u = ad * bb - bd * ab;
    if (u <= (hkReal)(det * 1.192092896e-07F)) return false;
    if (u >= det * (1.0f - 1.192092896e-07F)) return false;
    u /= det;
    const hkReal v = u * ab - bd;
    if (v <= bb * 1.192092896e-07F) return false;
    if (v >= (hkReal)(bb * (1.0f - 1.192092896e-07F))) return false;
    a(i) += u * edgeA;
    hkVector4 axis, normal;
    axis.setZero4();
    axis(i) = edgeA * 0.5f;
    normal.setCross(axis, edgeB);
    const hkReal len = (hkReal)sqrt((double)(normal.x * normal.x + normal.y * normal.y + normal.z * normal.z));
    normal.setMul4(1.0f / len, normal);
    if (len < m_minLength) return false;
    if (normal.dot3(signA) < 0) normal.setNeg4(normal);
    const hkReal dist = normal.dot3(delta);
    if (dist > m_tolerance) return false;
    result.pointA = a;
    result.normal.setNeg4(normal);
    result.distance = dist;
    return true;
}
// FUNCTION: 00afe240
void hkpBoxBoxCollisionDetection::addPointIfNew(hkpBoxBoxManifold& manifold, hkpFeatureContactPoint& fcp, hkReal distanceToBeat)
{
    if (manifold.findInManifold(fcp)) return;
    Contact contact;
    contact.featureA = fcp.m_featureIdA;
    contact.featureB = fcp.m_featureIdB;
    if (!calcContact(contact)) return;
    if (!(contact.distance >= distanceToBeat * 0.999f)) return;
    hkVector4 vA = contact.pointA; hkVector4 vB = contact.pointB;
    if (fcp.m_featureIdA <= 6)
    {
        hkVector4 pos;
        if (fcp.m_featureIdA <= 2)
            pos.setTransformedPos(*m_wTb, vB);
        else
            pos.setTransformedPos(*m_wTa, vA);
        for (int i = 0; i < manifold.getNumPoints(); i++)
        {
            if (manifold.m_contactPoints[i].m_featureIdA <= 6)
            {
                hkVector4 d; const hkVector4& other = m_result->m_contactPoints[i].m_contact.m_position; d.setSub4(pos, other);
                if (d.lengthSquared3() <= hkReal(m_tolerance * m_tolerance + 1.1920928955078125e-7f)) return;
            }
        }
    }
    if (manifold.getNumPoints() >= 8) return;
    int index = manifold.addPoint(m_bodyA, m_bodyB, fcp);
    if (index < 0) return;
    hkpProcessCdPoint& point = *m_result->m_firstFreeContactPoint;
    if (contact.featureA <= 2)
    {
        const int f = fcp.m_featureIdA;
        point.m_contactPointId = fcp.m_contactPointId;
        const hkVector4& localPos = contact.pointB; point.m_contact.m_position.setTransformedPos(*m_wTb, localPos);
        point.m_contact.m_separatingNormal.setMul4(-contact.sign, m_wTa->getColumn(f));
        point.m_contact.setDistance(contact.distance);
    }
    else if (contact.featureA <= 6)
    {
        const int f = fcp.m_featureIdA - 4;
        point.m_contactPointId = fcp.m_contactPointId;
        point.m_contact.m_position.setTransformedPos(*m_wTa, contact.pointA);
        point.m_contact.m_separatingNormal.setMul4(-contact.sign, m_wTb->getColumn(f));
        point.m_contact.setDistance(contact.distance);
    }
    else
    {
        point.m_contactPointId = fcp.m_contactPointId;
        point.m_contact.m_position.setTransformedPos(*m_wTa, contact.pointA);
        point.m_contact.m_separatingNormal.setRotatedDir(m_wTa->getRotation(), contact.normal);
        point.m_contact.setDistance(contact.distance);
    }
    if (manifold.getNumPoints() > 1)
    {
        const hkpProcessCdPoint* prev = m_result->m_firstFreeContactPoint - 1;
        if (point.m_contact.m_separatingNormal.dot3(prev->m_contact.m_separatingNormal) <= 0.0f)
        {
            manifold.removePoint(index);
            return;
        }
    }
    manifold.m_contactPoints[index].m_contactPointId = addCP(m_contactMgr, m_bodyA, m_bodyB, m_input, *m_result, point);
    if (manifold.m_contactPoints[index].m_contactPointId == 0xffff)
    {
        manifold.removePoint(index);
        return;
    }
    m_result->m_firstFreeContactPoint++;
    fcp.m_contactPointId = manifold.m_contactPoints[index].m_contactPointId;
    point.m_contactPointId = manifold.m_contactPoints[index].m_contactPointId;
    if (fcp.m_featureIdA <= 6) manifold.m_faceVertexFeatureCount++;
}
