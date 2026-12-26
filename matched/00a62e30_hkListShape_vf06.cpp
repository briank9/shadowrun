// STATUS: MATCH (stock hkListShape::getAabb: compareLessThanEqual4(zero).allAreSet() -> recalcAabbExtents, then child getAabb + includeAabb)
// FLAGS: /O2 /Gy
// DOES: [Physics] Works out the box around a list shape for a given position and extra margin.
// NAME: hkListShape_getAabb

typedef float hkReal;
template<class T> __forceinline T J_(T x) { return x ? x : x; }

struct hkVector4Comparison {
    enum Mask { MASK_NONE = 0, MASK_W = 1, MASK_Z = 2, MASK_Y = 4, MASK_X = 8, MASK_XYZW = 15 };
    int m_mask;
    __forceinline bool allAreSet() const { return m_mask == MASK_XYZW; }
};

struct __declspec(align(16)) hkVector4 {
    hkReal x, y, z, w;

    __forceinline void setMin4(const hkVector4& a, const hkVector4& b) {
        x = (a.x < b.x) ? a.x : b.x;
        y = (a.y < b.y) ? a.y : b.y;
        z = (a.z < b.z) ? a.z : b.z;
        w = (a.w < b.w) ? a.w : b.w;
    }
    __forceinline void setMax4(const hkVector4& a, const hkVector4& b) {
        x = (a.x > b.x) ? a.x : b.x;
        y = (a.y > b.y) ? a.y : b.y;
        z = (a.z > b.z) ? a.z : b.z;
        w = (a.w > b.w) ? a.w : b.w;
    }
    __forceinline hkVector4Comparison compareLessThanEqual4(const hkVector4& a) const {
        hkVector4Comparison ret;
        ret.m_mask = ((x <= a.x) ? hkVector4Comparison::MASK_X : hkVector4Comparison::MASK_NONE) |
                     ((y <= a.y) ? hkVector4Comparison::MASK_Y : hkVector4Comparison::MASK_NONE) |
                     ((z <= a.z) ? hkVector4Comparison::MASK_Z : hkVector4Comparison::MASK_NONE) |
                     ((w <= a.w) ? hkVector4Comparison::MASK_W : hkVector4Comparison::MASK_NONE);
        return ret;
    }
    static __forceinline const hkVector4& getZero();
};

extern const hkVector4 g_vectorZero;
__forceinline const hkVector4& hkVector4::getZero() { return g_vectorZero; }

struct hkAabb {
    hkVector4 m_min;
    hkVector4 m_max;
    __forceinline void includeAabb(const hkAabb& aabb) {
        m_min.setMin4(m_min, aabb.m_min);
        m_max.setMax4(m_max, aabb.m_max);
    }
};

struct hkTransform;

struct hkShape {
    virtual ~hkShape();
    virtual void vf01();
    virtual void vf02();
    virtual void vf03();
    virtual void vf04();
    virtual void vf05();
    virtual void getAabb(const hkTransform& t, hkReal tolerance, hkAabb& out) const;
};

struct ChildInfo {
    const hkShape* m_shape;
    char pad[12];
};

class hkListShape : public hkShape {
public:
    char pad4[0x14];
    ChildInfo* m_childInfo;
    int m_numChildren;
    char pad1[0x10];
    hkVector4 m_aabbHalfExtents;
    hkVector4 m_aabbCenter;

    void recalcAabbExtents();
    __forceinline const hkShape* getChildShape(int i) const { return m_childInfo[i].m_shape; }
    virtual void getAabb(const hkTransform& localToWorld, hkReal tolerance, hkAabb& out) const;
};

// FUNCTION: 00a62e30
void hkListShape::getAabb(const hkTransform& localToWorld, hkReal tolerance, hkAabb& out) const
{
    if (m_aabbHalfExtents.compareLessThanEqual4(hkVector4::getZero()).allAreSet())
    {
        const_cast<hkListShape*>(this)->recalcAabbExtents();
    }

    m_childInfo[0].m_shape->getAabb(localToWorld, tolerance, out);

    for (int i = 1; i < m_numChildren; i++)
    {
        hkAabb t;
        getChildShape(i)->getAabb(localToWorld, tolerance, t);
        out.includeAabb(t);
    }
}
