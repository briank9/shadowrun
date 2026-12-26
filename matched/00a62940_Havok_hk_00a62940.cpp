// STATUS: MATCH
// FUNCTION: 0x00a62940
// FLAGS: /O2 /GS-
// DOES: [Physics] Works out the box around all children of a list shape and stores its middle and half sizes.
// NAME: hkListShape_recalcAabbExtents

typedef float hkReal;
template<class T> __forceinline T J_(T x) { return x ? x : x; }

struct __declspec(align(16)) hkVector4 {
    hkReal x, y, z, w;

    __forceinline void setMin4(const hkVector4& a, const hkVector4& b) {
        x = (a.x < b.x) ? a.x : b.x;
        y = (a.y < b.y) ? a.y : b.y;
        z = (a.z < b.z) ? a.z : b.z;
        w = (a.w < b.w) ? a.w : b.w;
    }
    __forceinline void setMax4(const hkVector4& a, const hkVector4& b) {
        if (a.x > b.x) x = a.x; else x = b.x;
        if (a.y > b.y) y = a.y; else y = b.y;
        if (a.z > b.z) z = a.z; else z = b.z;
        if (a.w > b.w) w = a.w; else w = b.w;
    }
    __forceinline void setSub4(const hkVector4& a, const hkVector4& b) {
        x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w;
    }
    __forceinline void setAdd4(const hkVector4& a, const hkVector4& b) {
        x = a.x + b.x; y = a.y + b.y; z = a.z + b.z; w = a.w + b.w;
    }
    __forceinline void mul4(hkReal s) {
        x *= s; y *= s; z *= s; w *= s;
    }
};

struct hkAabb {
    hkVector4 m_min;
    hkVector4 m_max;
    __forceinline void includeAabb(const hkAabb& aabb) {
        m_min.setMin4(m_min, aabb.m_min);
        m_max.setMax4(m_max, aabb.m_max);
    }
};

struct hkTransform;
extern const hkTransform g_identityTransform;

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

class hkListShape {
public:
    char pad0[0x18];
    ChildInfo* m_childInfo;
    int m_numChildren;
    char pad1[0x10];
    hkVector4 m_aabbHalfExtents;
    hkVector4 m_aabbCenter;

    void recalcAabbExtents();
    __forceinline const hkShape* getChildShape(int i) const { return m_childInfo[i].m_shape; }
};

void hkListShape::recalcAabbExtents() {
    hkAabb aabb;
    m_childInfo[0].m_shape->getAabb(g_identityTransform, 0.0f, aabb);

    for (int i = 1; i < m_numChildren; i++) {
        hkAabb t;
        getChildShape(i)->getAabb(g_identityTransform, 0.0f, t);
        aabb.includeAabb(t);
    }

    m_aabbHalfExtents.setSub4(aabb.m_max, aabb.m_min);
    m_aabbHalfExtents.mul4(0.5f);
    m_aabbCenter.setAdd4(aabb.m_min, aabb.m_max);
    m_aabbCenter.mul4(0.5f);
}
