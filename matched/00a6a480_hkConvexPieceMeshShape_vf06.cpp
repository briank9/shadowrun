// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /GS-
// DOES: [Physics] Works out the box around all convex pieces of a mesh for a given position and extra margin.
// NAME: hkConvexPieceMeshShape_getAabb
typedef float hkReal;
typedef unsigned int hkShapeKey;
#define HK_REAL_MAX 3.40282e+38f

struct __declspec(align(16)) hkVector4 {
    hkReal x, y, z, w;
    __forceinline void set(hkReal a, hkReal b, hkReal c, hkReal d = 0) { x = a; y = b; z = c; w = d; }
    __forceinline void setMin4(const hkVector4& a, const hkVector4& b) {
        x = a.x < b.x ? a.x : b.x;
        y = a.y < b.y ? a.y : b.y;
        z = a.z < b.z ? a.z : b.z;
        w = a.w < b.w ? a.w : b.w;
    }
    __forceinline void setMax4(const hkVector4& a, const hkVector4& b) {
        x = a.x > b.x ? a.x : b.x;
        y = a.y > b.y ? a.y : b.y;
        z = a.z > b.z ? a.z : b.z;
        w = a.w > b.w ? a.w : b.w;
    }
};

struct hkAabb {
    hkVector4 m_min;
    hkVector4 m_max;
};

struct hkTransform;

struct hkShape {
    virtual ~hkShape();
    virtual void calcStatistics();
    virtual void calcContentStatistics();
    virtual void vf03();
    virtual void vf04();
    virtual void vf05();
    virtual void getAabb(const hkTransform& t, hkReal tolerance, hkAabb& out) const;
};

struct hkShapeContainer {
    typedef __declspec(align(16)) char ShapeBuffer[512];
    virtual ~hkShapeContainer();
    virtual int getNumChildShapes() const;
    virtual hkShapeKey getFirstKey() const;
    virtual hkShapeKey getNextKey(hkShapeKey oldKey) const;
    virtual unsigned getCollisionFilterInfo(hkShapeKey key) const;
    virtual const hkShape* getChildShape(hkShapeKey key, char* buffer) const;
};

struct hkConvexPieceMeshShape {
    char pad00[0x10];
    hkShapeContainer m_container;
    void getAabb(const hkTransform& t, hkReal tolerance, hkAabb& out) const;
};

// FUNCTION: 00a6a480
void hkConvexPieceMeshShape::getAabb(const hkTransform& t, hkReal tolerance, hkAabb& out) const {
    out.m_min.set(HK_REAL_MAX, HK_REAL_MAX, HK_REAL_MAX);
    out.m_max.set(-HK_REAL_MAX, -HK_REAL_MAX, -HK_REAL_MAX);
    const hkShapeContainer* container = &m_container;
    for (hkShapeKey key = container->getFirstKey(); key != 0xffffffff; key = container->getNextKey(key)) {
        hkShapeContainer::ShapeBuffer buffer;
        const hkShape* child = container->getChildShape(key, buffer);
        hkAabb local;
        child->getAabb(t, tolerance, local);
        out.m_min.setMin4(out.m_min, local.m_min);
        out.m_max.setMax4(out.m_max, local.m_max);
    }
}
