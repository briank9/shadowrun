// STATUS: MATCH
// NOTE: 'unusedRadius' and the two local references do not emit code; they only fix the x87 load order.
// FLAGS: /O2 /Gy
// DOES: [Physics] Turns a ray hit on a height field into a contact point and passes it on to the real collector.
// NAME: hkHeightFieldRayForwardingCollector_addRayHit
typedef float hkReal;
typedef hkReal hkSimdReal;
typedef hkSimdReal hkSimdRealParameter;
struct hkRotation;
struct __declspec(align(16)) hkVector4 {
    hkReal x, y, z, w;
    hkVector4() {}
    hkVector4(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
    hkReal& operator()(int i) { return (&x)[i]; }
    const hkReal& operator()(int i) const { return (&x)[i]; }
    __forceinline void setAddMul4(const hkVector4& a, const hkVector4& b, hkSimdRealParameter r)
    {
        x = a.x + r * b.x;
        y = a.y + r * b.y;
        z = a.z + r * b.z;
        w = a.w + r * b.w;
    }
    void operator=(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
    __forceinline void _setRotatedDir(const hkRotation& r, const hkVector4& v);
};
struct hkRotation {
    hkVector4 m_col0, m_col1, m_col2;
    const hkVector4& getColumn(int i) const { return (&m_col0)[i]; }
    const hkReal& operator()(int r, int c) const { return getColumn(c)(r); }
};
__forceinline void hkVector4::_setRotatedDir(const hkRotation& r, const hkVector4& v)
{
    const hkReal v0 = v(0);
    const hkReal v1 = v(1);
    const hkReal v2 = v(2);
    hkVector4& d = *this;
    d(0) = r(0,0)*v0 + r(0,1)*v1 + r(0,2)*v2;
    d(1) = r(1,0)*v0 + r(1,1)*v1 + r(1,2)*v2;
    d(2) = r(2,0)*v0 + r(2,1)*v1 + r(2,2)*v2;
    d(3) = 0;
}
template<class T> __forceinline T min2f(T x, T y) { return x < y ? x : y; }

struct hkCdBody {
    char pad_00[0x08];
    const hkRotation* m_motion;
    const hkRotation& getRotation() const { return *m_motion; }
};
struct hkContactPoint { hkVector4 m_position; hkVector4 m_separatingNormal; void setDistance(hkReal d) { m_separatingNormal.w = d; } };
struct hkShapeRayCastOutput { hkVector4 m_normal; hkReal m_hitFraction; };
struct hkCdPoint {
    hkContactPoint m_contact;
    const hkCdBody& m_cdBodyA;
    const hkCdBody& m_cdBodyB;
    __forceinline hkCdPoint(const hkCdBody& a, const hkCdBody& b) : m_cdBodyA(a), m_cdBodyB(b) {}
};
struct hkCdPointCollector {
    virtual ~hkCdPointCollector();
    virtual void addCdPoint(const hkCdPoint& point) = 0;
    hkReal m_earlyOutDistance;
};
struct hkRayHitCollector {
    virtual void addRayHit(const hkCdBody& cdBody, const hkShapeRayCastOutput& hitInfo) = 0;
    hkReal m_earlyOutHitFraction;
};
struct hkHeightFieldRayForwardingCollector : hkRayHitCollector {
    virtual void addRayHit(const hkCdBody& cdBody, const hkShapeRayCastOutput& hitInfo);
    hkVector4 m_from;
    hkVector4 m_extraRadius;
    hkVector4 m_dir;
    const hkCdBody* m_cdBody;
    hkCdPointCollector* m_collector;
};

// FUNCTION: 00a84400
void hkHeightFieldRayForwardingCollector::addRayHit(const hkCdBody& cdBody, const hkShapeRayCastOutput& hitInfo)
{
    hkReal hitFraction = hitInfo.m_hitFraction;
    hkReal unusedRadius = -m_extraRadius.x;

    hkCdPoint point(*m_cdBody, cdBody);

    const hkVector4& from = m_from;
    const hkVector4& dir = m_dir;
    point.m_contact.m_position.setAddMul4(from, dir, hitFraction);
    point.m_contact.m_separatingNormal._setRotatedDir(cdBody.getRotation(), hitInfo.m_normal);

    hkReal radius = -m_extraRadius.x;
    point.m_contact.m_position.setAddMul4(point.m_contact.m_position, hkVector4(point.m_contact.m_separatingNormal), radius);
    point.m_contact.m_separatingNormal.w = hitInfo.m_hitFraction;

    m_collector->addCdPoint(point);
    m_earlyOutHitFraction = min2f(m_collector->m_earlyOutDistance, m_earlyOutHitFraction);
}
