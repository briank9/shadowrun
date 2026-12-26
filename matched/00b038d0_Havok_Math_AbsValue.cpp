// STATUS: PARTIAL (27 of 1476 rows left, 4455 of 4459 bytes; was 46 rows), all stack slots right, everything exact except x87 operand order (x component of the corner point in the second loop: getVertexOfA, first pointA transform, the two getContact forms); it is a pure numbering effect, about 100 more compiler symbols are needed before the second loop
// DOES: [Physics] After a face contact between two boxes, tries the seven neighbouring corners of each box and adds those that touch the other box as contact points.
// FLAGS: /O2 /Gy
// NOTE: built from the two sibling functions 00b02bd0 and 00b03200, inlined one after the other; one vector class for all places; helper split and names are ours.
// Havok box-box collision: after a face contact, try the 7 neighbouring vertices of each box and add those that touch to the manifold.
typedef float hkReal;
typedef unsigned int hkUint32;
typedef unsigned char hkUint8;
typedef unsigned short hkUint16;
extern "C" double fabs(double);
#pragma intrinsic(fabs)
__forceinline float fabsfA(float x) { return ((float)fabs((double)x)); }
__forceinline hkReal hkFabs(hkReal r) { return fabsfA(r); }
struct hkTransform; struct hkRotation;
typedef hkReal hkSimdReal;
extern "C" double sqrt(double);
namespace hkMath { __forceinline hkReal sqrt(hkReal r) { return (hkReal)::sqrt(r); }
__forceinline hkReal sqrtInverse(hkReal r) { return 1.0f / (hkReal)::sqrt(r); } }
struct __declspec(align(16)) hkVector4 {
    hkReal x, y, z, w;
    __forceinline hkVector4() {}
    __forceinline hkReal& operator()(int i) { return (&x)[i]; }
    __forceinline const hkReal& operator()(int i) const { return (&x)[i]; }
    __forceinline void operator=(const hkVector4& o) { x = o.x; y = o.y; z = o.z; w = o.w; }
    __forceinline void set(hkReal a, hkReal b, hkReal c, hkReal d) { x = a; y = b; z = c; w = d; }
    __forceinline void setZero4() { x = y = z = w = 0.0f; }
    __forceinline void setAdd4(const hkVector4& a, const hkVector4& b) { (*this)(0) = a(0) + b(0); (*this)(1) = a(1) + b(1); (*this)(2) = a(2) + b(2); (*this)(3) = a(3) + b(3); }
    __forceinline void setSub4(const hkVector4& a, const hkVector4& b) { x = a(0) - b(0); y = a(1) - b(1); z = a(2) - b(2); w = a(3) - b(3); }
    __forceinline void setSub3(const hkVector4& a, const hkVector4& b) { (*this)(0) = a(0) - b(0); (*this)(1) = a(1) - b(1); (*this)(2) = a(2) - b(2); }
    __forceinline void setMul4(const hkVector4& a, const hkVector4& b) { x = a.x * b.x; y = a.y * b.y; z = a.z * b.z; w = a.w * b.w; }
    __forceinline void add4(const hkVector4& a) { x = x + a.x; y = y + a.y; z = z + a.z; w = w + a.w; }
    __forceinline void sub4(const hkVector4& a) { x -= a.x; y -= a.y; z -= a.z; w -= a.w; }
    __forceinline void setNeg4(const hkVector4& a) { x = -a.x; y = -a.y; z = -a.z; w = -a.w; }
    __forceinline void setCross(const hkVector4& a, const hkVector4& b) { hkReal n0 = a.y * b.z - a.z * b.y; hkReal n1 = a.z * b.x - a.x * b.z; hkReal n2 = a.x * b.y - a.y * b.x; set(n0, n1, n2, 0.0f); }
    __forceinline hkSimdReal dot3(const hkVector4& a) const { return a(0) * (*this)(0) + a(1) * (*this)(1) + a(2) * (*this)(2); }
    __forceinline hkSimdReal lengthSquared3() const { return dot3(*this); }
    __forceinline hkSimdReal lengthSquared4() const { return x * x + y * y + z * z + w * w; }
    __forceinline hkSimdReal length3() const { return hkMath::sqrt(hkReal(lengthSquared3())); }
    __forceinline hkReal lengthInverse3() const { hkReal l = (*this)(0) * (*this)(0) + ((*this)(1) * (*this)(1) + (*this)(2) * (*this)(2)); return hkSimdReal(l != 0.0f ? hkMath::sqrtInverse(l) : 0.0f); }
    __forceinline void mul4(const hkSimdReal& rs) { const hkReal& s = rs; x *= s; y *= s; z *= s; w *= s; }
    __forceinline void setMul4(const hkSimdReal& rs, const hkVector4& a) { const hkReal& s = rs; x = s * a.x; y = s * a.y; z = s * a.z; w = s * a.w; }
    __forceinline void addMul4(const hkSimdReal& rs, const hkVector4& a) { const hkReal& s = rs; x = x + a.x * s; y = y + a.y * s; z = z + a.z * s; w = w + a.w * s; }
    __forceinline void normalize3() { mul4(lengthInverse3()); }
    __forceinline void setAbs4(const hkVector4& v) { x = hkFabs(v.x); y = hkFabs(v.y); z = hkFabs(v.z); w = hkFabs(v.w); }
    __forceinline int lessZero4() const { return ((x < 0) ? 8 : 0) | ((y < 0) ? 4 : 0) | ((z < 0) ? 2 : 0) | ((w < 0) ? 1 : 0); }
    __forceinline void setTransformedPos(const struct hkTransform& t, const hkVector4& v);
    __forceinline void setRotatedDir(const struct hkRotation& t, const hkVector4& v);
    __forceinline void setRotatedInverseDir(const struct hkRotation& t, const hkVector4& v);
    __forceinline void setTransformedInversePos(const struct hkTransform& t, const hkVector4& v);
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
__forceinline void hkVector4::setTransformedPos(const hkTransform& t, const hkVector4& v) { hkVector4& d = *this; hkReal v0 = v(0); hkReal v1 = v(1); hkReal v2 = v(2); d(0) = t(0, 0) * v0 + t(0, 1) * v1 + t(0, 2) * v2 + t(0, 3); d(1) = t(1, 0) * v0 + t(1, 1) * v1 + t(1, 2) * v2 + t(1, 3); d(2) = t(2, 0) * v0 + t(2, 1) * v1 + t(2, 2) * v2 + t(2, 3); d(3) = 0; }
__forceinline void hkVector4::setRotatedDir(const hkRotation& t, const hkVector4& v) { hkVector4& d = *this; hkReal v0 = v.x; hkReal v1 = v.y; hkReal v2 = v.z; d(0) = t(0, 0) * v0 + t(0, 1) * v1 + t(0, 2) * v2; d(1) = t(1, 0) * v0 + t(1, 1) * v1 + t(1, 2) * v2; d(2) = t(2, 0) * v0 + t(2, 1) * v1 + t(2, 2) * v2; d(3) = 0; }
__forceinline void hkVector4::setRotatedInverseDir(const hkRotation& t, const hkVector4& v) { hkVector4& d = *this; const hkReal v0 = v.x; const hkReal v1 = v.y; const hkReal v2 = v.z; d(0) = t.getColumn(0).x * v0 + t.getColumn(0).y * v1 + t.getColumn(0).z * v2; d(1) = t.getColumn(1).x * v0 + t.getColumn(1).y * v1 + t.getColumn(1).z * v2; d(2) = t.getColumn(2).x * v0 + t.getColumn(2).y * v1 + t.getColumn(2).z * v2; d(3) = 0; }
__forceinline void hkVector4::setTransformedInversePos(const hkTransform& t, const hkVector4& v) { hkVector4& d = *this; hkReal v0 = v(0) - t(0, 3); hkReal v1 = v(1) - t(1, 3); hkReal v2 = v(2) - t(2, 3); d.x = v0 * t.getColumn(0).x + v1 * t.getColumn(0).y + v2 * t.getColumn(0).z; d.y = v0 * t.getColumn(1).x + v1 * t.getColumn(1).y + v2 * t.getColumn(1).z; d.z = v0 * t.getColumn(2).x + v1 * t.getColumn(2).y + v2 * t.getColumn(2).z; d(3) = 0; }
struct Contact {
    hkVector4 pointA, pointB, normal;
    hkReal sign, distance;
    int featureA, featureB;
};
struct hkBool { char m_bool; __forceinline operator bool() const { return (m_bool != 0) ? true : false; } __forceinline hkBool(bool b) { m_bool = (char)b; } __forceinline hkBool(const hkBool& o) { m_bool = o.m_bool; }  };
struct hkpFeatureContactPoint { hkUint8 m_featureIdA, m_featureIdB; hkUint16 m_contactPointId; };
struct hkContactPoint { hkVector4 m_position, m_separatingNormal; __forceinline void setDistance(hkReal d) { m_separatingNormal(3) = d; } };
struct hkpProcessCdPoint { hkContactPoint m_contact; hkUint32 m_contactPointId; };
struct hkpProcessCollisionOutput { hkpProcessCdPoint* m_firstFreeContactPoint; char pad04[12]; hkpProcessCdPoint m_contactPoints[256]; __forceinline int getNumContactPoints() const { return int(m_firstFreeContactPoint - m_contactPoints); } };
extern const hkVector4 g_cornerSigns[8]; // 0xfea630
extern const hkUint16 g_vertexMasks[7];  // 0xfea6b0
struct hkpBoxBoxManifold {
    hkpFeatureContactPoint m_contactPoints[8];
    hkUint8 m_faceVertexFeatureCount;   // 0x20
    hkUint8 m_numPoints;                // 0x21
    bool m_isComplete; bool m_manifoldNormalInitialized;
    hkBool findInManifold(const hkpFeatureContactPoint& fcp); __forceinline hkpFeatureContactPoint& operator[](int index) { return m_contactPoints[index]; } __forceinline hkBool findInB(const hkpFeatureContactPoint& fcp) { for (int j = m_numPoints - 1; j >= 0; j--) if (m_contactPoints[j].m_featureIdA == fcp.m_featureIdA && m_contactPoints[j].m_featureIdB == fcp.m_featureIdB) return hkBool(true); return hkBool(false); }   // 0xa94ca0
    int addPoint(const void* bodyA, const void* bodyB, hkpFeatureContactPoint& fcp);   // 0xa94d10
    void removePoint(int index);        // 0xa94d60
    __forceinline int getNumPoints() const  { return m_numPoints; }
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
    char pad80[0x10];
    hkVector4 m_extA;           // 0x90
    hkVector4 m_extB;           // 0xa0
    hkReal m_tolerance;         // 0xb0
    hkVector4 m_signA;          // 0xc0
    hkVector4 m_signB;          // 0xd0
    __forceinline void getContact(hkpProcessCdPoint& out, const hkpFeatureContactPoint& fcp, const Contact& contact) const
    {
    if (contact.featureA <= 2)
    {
        const int f = fcp.m_featureIdA;
        out.m_contactPointId = fcp.m_contactPointId;
        out.m_contact.m_position.setTransformedPos(*m_wTb, contact.pointB);
        hkVector4& n = out.m_contact.m_separatingNormal; n.setMul4(-contact.sign, m_wTa->getColumn(f));
        out.m_contact.setDistance(contact.distance);
    }
    else if (contact.featureA <= 6)
    {
        const int f = fcp.m_featureIdA - 4;
        out.m_contactPointId = fcp.m_contactPointId;
        out.m_contact.m_position.setTransformedPos(*m_wTa, contact.pointA);
        hkVector4& n = out.m_contact.m_separatingNormal; n.setMul4(-contact.sign, m_wTb->getColumn(f));
        out.m_contact.setDistance(contact.distance);
    }
    else
    {
        out.m_contactPointId = fcp.m_contactPointId;
        out.m_contact.m_position.setTransformedPos(*m_wTa, contact.pointA);
        out.m_contact.m_separatingNormal.setRotatedDir(m_wTa->getRotation(), contact.normal);
        out.m_contact.setDistance(contact.distance);
    }
    }
    __forceinline hkReal toleranceSq() const { return m_tolerance * m_tolerance + 1.1920928955078125e-7f; }
    __forceinline hkReal getVertexOfB(Contact& contact, const hkpFeatureContactPoint& fcp, hkUint8 idB) const
    {
        contact.featureA = fcp.m_featureIdA;
        hkReal sign = 1.0f;
        *(hkUint32*)&sign |= (idB & ~7) << 28;
        contact.sign = sign;
        contact.pointB.setMul4(m_radiusB, *(const hkVector4*)((const char*)g_cornerSigns + ((idB >> 1) & 0x70)));
        contact.pointA.setTransformedPos(m_aTb, contact.pointB);
        return sign;
    }
    __forceinline hkReal getVertexOfA(Contact& contact, const hkpFeatureContactPoint& fcp, hkUint8 idB) const
    {
        contact.featureA = fcp.m_featureIdA;
        hkReal sign = 1.0f;
        *(hkUint32*)&sign |= (idB & ~7) << 28;
        contact.sign = sign;
        contact.pointA.setMul4(m_radiusA, *(const hkVector4*)((const char*)g_cornerSigns + ((idB >> 1) & 0x70)));
        contact.pointB.setTransformedInversePos(m_aTb, contact.pointA);
        return sign;
    }
    __forceinline void addVerticesB(hkpBoxBoxManifold& manifold, hkpFeatureContactPoint fcpIn, hkUint32 mask, hkReal tolerance);
    __forceinline void addVerticesA(hkpBoxBoxManifold& manifold, hkpFeatureContactPoint fcpIn, hkUint32 mask, hkReal tolerance);
    void checkCompleteness(hkpBoxBoxManifold& manifold, hkUint32 maskA, hkUint32 maskB);  // 0xafc8a0
    void addAdditionalPoints(hkpBoxBoxManifold& manifold, hkpFeatureContactPoint fcpA);
    __forceinline int tryToAddPoint(hkpBoxBoxManifold& manifold, const Contact& contact, hkpFeatureContactPoint& fcp);
};
__forceinline int hkpBoxBoxCollisionDetection::tryToAddPoint(hkpBoxBoxManifold& manifold, const Contact& contact, hkpFeatureContactPoint& fcp)
{
    if (fcp.m_featureIdA <= 6)
    {
        hkVector4 pos;
        if (fcp.m_featureIdA <= 2)
        { const hkVector4& pB = contact.pointB; pos.setTransformedPos(*m_wTb, pB); }
        else
        { const hkVector4& pA = contact.pointA; pos.setTransformedPos(*m_wTa, pA); }
        for (int i = 0; i < manifold.getNumPoints(); i++)
        {
            if (manifold.m_contactPoints[i].m_featureIdA <= 6)
            {
                hkVector4 d; d.setSub4(pos, m_result->m_contactPoints[i].m_contact.m_position);
                if (hkReal(d.lengthSquared3()) <= hkReal(m_tolerance * m_tolerance + 1.1920928955078125e-7f)) return 1;
            }
        }
    }
    if (manifold.getNumPoints() >= 8) return 1;
    const int index = manifold.addPoint(m_bodyA, m_bodyB, fcp);
    if (index < 0) return 0;
    hkpProcessCdPoint& point = *m_result->m_firstFreeContactPoint;
    getContact(point, fcp, contact);
    if (manifold.getNumPoints() > 1)
    {
        const hkpProcessCdPoint* prev = m_result->m_firstFreeContactPoint - 1;
        if (prev->m_contact.m_separatingNormal.dot3(point.m_contact.m_separatingNormal) <= 0.0f)
        {
            manifold.removePoint(index);
            return 1;
        }
    }
    manifold.m_contactPoints[index].m_contactPointId = addCP(m_contactMgr, m_bodyA, m_bodyB, m_input, *m_result, point);
    if (manifold.m_contactPoints[index].m_contactPointId == 0xffff)
    {
        manifold.removePoint(index);
        return 0;
    }
    m_result->m_firstFreeContactPoint++;
    point.m_contactPointId = manifold.m_contactPoints[index].m_contactPointId;
    if (fcp.m_featureIdA <= 6) manifold.m_faceVertexFeatureCount++;
    return 0;
}
__forceinline void hkpBoxBoxCollisionDetection::addVerticesB(hkpBoxBoxManifold& manifold, hkpFeatureContactPoint fcpIn, hkUint32 mask, hkReal tolerance)
{
    for (int i = 0; i < 7; i++)
    {
        const hkUint16 bits = g_vertexMasks[i]; if (hkUint16(mask & bits)) goto next;
        hkpFeatureContactPoint fcp = fcpIn;
        fcp.m_featureIdB = (hkUint8)((hkUint8)(bits ^ fcpIn.m_featureIdB) | (hkUint8)(((*(const hkUint32*)&fcpIn) / 256) & 0xf));
        { for (int j = manifold.getNumPoints() - 1; j >= 0; j--) if (manifold.m_contactPoints[j].m_featureIdA == fcp.m_featureIdA && manifold.m_contactPoints[j].m_featureIdB == fcp.m_featureIdB) goto next; }
        Contact contact;
        const hkReal sgn = getVertexOfB(contact, fcp, fcp.m_featureIdB);
        hkVector4 a = contact.pointA; for (int k = 0; k < 3; k++) a(k) = hkFabs(a(k));
        if (a(0) < m_extA(0) && a(1) < m_extA(1) && a(2) < m_extA(2)) { const int f = contact.featureA; contact.distance = contact.pointA(f) * sgn - m_radiusA(f); if (contact.distance >= tolerance - 1.1920928955078125e-7) tryToAddPoint(manifold, contact, fcp); }
    next:;
    }
}
__forceinline void hkpBoxBoxCollisionDetection::addVerticesA(hkpBoxBoxManifold& manifold, hkpFeatureContactPoint fcpIn, hkUint32 mask, hkReal tolerance)
{
    for (int i = 0; i < 7; i++)
    {
        const hkUint16 bits = g_vertexMasks[i]; if (!hkUint16(mask & bits)) {
        hkpFeatureContactPoint fcp = fcpIn;
        const hkUint8 idB = (hkUint8)((hkUint8)(bits ^ fcpIn.m_featureIdB) | (hkUint8)(((*(const hkUint32*)&fcpIn) / 256) & 0xf)); fcp.m_featureIdB = idB;
        if (manifold.findInManifold(fcp)) goto next;
        Contact contact;
        hkReal sgn = getVertexOfA(contact, fcp, idB);
        hkVector4 a = contact.pointB; for (int k = 0; k < 3; k++) a(k) = hkFabs(a(k));
        if (a(0) < m_extB(0) && a(1) < m_extB(1) && a(2) < m_extB(2)) { contact.distance = contact.pointB(contact.featureA - 4) * -sgn - m_radiusB(contact.featureA - 4);  if (contact.distance >= tolerance - 1.1920928955078125e-7) tryToAddPoint(manifold, contact, fcp); }
    } next:;
    }
}
__forceinline hkUint8 makeId(const hkVector4& n, hkReal sign) { const int m = n.lessZero4() & 0xe; return (hkUint8)((m << 4) | ((*(const hkUint32*)&sign >> 28) & 8)); }
// FUNCTION: 00b038d0
void hkpBoxBoxCollisionDetection::addAdditionalPoints(hkpBoxBoxManifold& manifold, hkpFeatureContactPoint fcpA)
{
    if (manifold.m_numPoints < 1) return;
    const int numContacts = m_result->getNumContactPoints(); int first = numContacts - manifold.m_numPoints;
    const hkVector4& normal = m_result->m_contactPoints[first].m_contact.m_separatingNormal;
    hkVector4 nA; nA.setRotatedInverseDir(m_wTa->getRotation(), normal);
    hkVector4 nB; nB.setRotatedInverseDir(m_wTb->getRotation(), normal);
    nA.setNeg4(nA);
    hkVector4 absA; absA.setAbs4(nA);
    hkVector4 absB; absB.setAbs4(nB);

    int axisA; hkUint32 maskA;
    if (absA(0) > absA(1)) { axisA = 0; maskA = 0x80; }
    else { axisA = 1; maskA = 0x40; }
    if (absA(2) > absA(axisA)) { axisA = 2; maskA = 0x20; }

    int axisB; hkUint32 maskB;
    if (absB(0) > absB(1)) { axisB = 0; maskB = 0x80; }
    else { axisB = 1; maskB = 0x40; }
    if (absB(2) > absB(axisB)) { axisB = 2; maskB = 0x20; }

    const hkReal largeA = absA(axisA); if (largeA < 0.98f) return; const hkReal largeB = absB(axisB); if (largeB < 0.98f) return; {
        hkpFeatureContactPoint fcpB; fcpB.m_contactPointId = 0;
        const hkReal sB = m_signB(axisB); fcpA.m_featureIdB = makeId(nB, m_signA(axisA)); fcpB.m_featureIdB = makeId(nA, sB);
        fcpA.m_featureIdA = hkUint8(axisA);
        fcpB.m_featureIdA = hkUint8(axisB + 4);
        float minDist = 1.0f;
        for (int i = 0; i < manifold.m_numPoints; i++) {
            float d = m_result->m_contactPoints[first + i].m_contact.m_separatingNormal(3);
            if (d < minDist) minDist = d;
        }
        addVerticesB(manifold, fcpA, maskB, minDist);
        addVerticesA(manifold, fcpB, maskA, minDist);
        if (manifold.m_faceVertexFeatureCount >= 4) {
            manifold.m_isComplete = true;
            return;
        }
        checkCompleteness(manifold, maskA, maskB);
    }
}
