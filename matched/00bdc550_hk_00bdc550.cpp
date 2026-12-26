// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Moves an object along a line through the world and reports what it would hit; prepares the box and the path for the search.
// NAME: hkWorldLinearCaster_LinearCast
#include <math.h>

typedef float hkReal;

namespace hkMath {
    __forceinline hkReal sqrt(hkReal r) { return (hkReal)::sqrt(r); }
}

struct __declspec(align(16)) hkVector4 {
    hkReal x, y, z, w;
    __forceinline hkReal& operator()(int i) { return (&x)[i]; }
    __forceinline const hkReal& operator()(int i) const { return (&x)[i]; }
    __forceinline void operator=(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
    __forceinline void setAdd4(const hkVector4& v0, const hkVector4& v1) {
        x = v0.x + v1.x; y = v0.y + v1.y; z = v0.z + v1.z; w = v0.w + v1.w;
    }
    __forceinline void setSub4(const hkVector4& v0, const hkVector4& v1) {
        x = v0.x - v1.x; y = v0.y - v1.y; z = v0.z - v1.z; w = v0.w - v1.w;
    }
    __forceinline void mul4(hkReal s) { x *= s; y *= s; z *= s; w *= s; }
    __forceinline void setInterpolate4(const hkVector4& v0, const hkVector4& v1, hkReal t) {
        hkReal s = 1.0f - t;
        hkVector4& d = *this;
        d(0) = s * v0(0) + t * v1(0);
        d(1) = s * v0(1) + t * v1(1);
        d(2) = s * v0(2) + t * v1(2);
        d(3) = s * v0(3) + t * v1(3);
    }
    __forceinline hkReal length3() const { return hkMath::sqrt((x * x) + (y * y) + (z * z)); }
};

struct hkTransform {
    hkVector4 m_col0, m_col1, m_col2;
    hkVector4 m_translation;
    __forceinline const hkVector4& getTranslation() const { return m_translation; }
};

struct hkAabb {
    hkVector4 m_min;
    hkVector4 m_max;
};

struct hkpShape {
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05();
    virtual void getAabb(const hkTransform& localToWorld, hkReal tolerance, hkAabb& out) const; // 0x18
    int m_memSizeAndFlags;
    unsigned long m_userData;
    int m_type; // 0x0c
    __forceinline int getType() const { return m_type; }
};

struct hkpCollidable {
    const hkpShape* m_shape;
    unsigned int m_shapeKey;
    const void* m_motion;
    __forceinline const hkpShape* getShape() const { return m_shape; }
    __forceinline const hkTransform& getTransform() const { return *(const hkTransform*)m_motion; }
};

struct hkpLinearCastInput {
    hkVector4 m_to;
    hkReal m_maxExtraPenetration;
    hkReal m_startPointTolerance;
};

struct hkpCollidableCollidableFilter;
struct hkpCollisionAgentConfig;
struct hkpCdPointCollector;
struct hkpBroadPhaseHandle;

struct hkpCollisionInput {
    void* m_dispatcher;
    hkReal m_tolerance;
    const void* m_filter;
    const void* m_convexListFilter;
    int m_createPredictiveAgents;
};

struct hkpLinearCastCollisionInput : public hkpCollisionInput {
    hkVector4 m_path;
    hkReal m_maxExtraPenetration;
    hkReal m_cachedPathLength;
    hkpCollisionAgentConfig* m_config;
    __forceinline void setPathAndTolerance(const hkVector4& path, hkReal tolerance) {
        m_path = path;
        m_cachedPathLength = path.length3();
        m_tolerance = tolerance;
    }
};

struct hkpBroadPhaseCastCollector {
    virtual ~hkpBroadPhaseCastCollector() {}
    virtual hkReal addBroadPhaseHandle(const hkpBroadPhaseHandle* broadPhaseHandle, int castIndex) = 0;
};

struct hkpBroadPhaseAabbCache;

struct hkpBroadPhase {
    struct hkpCastAabbInput {
        hkVector4 m_from;
        hkVector4 m_to;
        hkVector4 m_halfExtents;
        const hkpBroadPhaseAabbCache* m_aabbCacheInfo;
        hkpCastAabbInput() : m_aabbCacheInfo(0) {}
    };
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void castAabb(const hkpCastAabbInput& input, hkpBroadPhaseCastCollector& collector) const; // 0x50
};

class hkpWorldLinearCaster : public hkpBroadPhaseCastCollector {
public:
    void linearCast(const hkpBroadPhase& broadphase, const hkpCollidable* collA,
                    const hkpLinearCastInput& input, const hkpCollidableCollidableFilter* filter,
                    const hkpCollisionInput& collInput, hkpCollisionAgentConfig* config,
                    hkpCdPointCollector& castCollector, hkpCdPointCollector* startPointCollector);
protected:
    virtual hkReal addBroadPhaseHandle(const hkpBroadPhaseHandle* broadPhaseHandle, int castIndex);

    const hkpLinearCastInput* m_input;
    const hkpCollidableCollidableFilter* m_filter;
    hkpCdPointCollector* m_castCollector;
    hkpCdPointCollector* m_startPointCollector;
    const hkpCollidable* m_collidableA;
    int m_typeA;
    hkpLinearCastCollisionInput m_shapeInput;
};

// FUNCTION: 00bdc550
void hkpWorldLinearCaster::linearCast(const hkpBroadPhase& broadphase, const hkpCollidable* collA,
                                      const hkpLinearCastInput& input, const hkpCollidableCollidableFilter* filter,
                                      const hkpCollisionInput& collInput, hkpCollisionAgentConfig* config,
                                      hkpCdPointCollector& castCollector, hkpCdPointCollector* startPointCollector)
{
    m_input = &input;
    m_castCollector = &castCollector;
    m_startPointCollector = startPointCollector;
    m_filter = filter;
    m_collidableA = collA;
    m_typeA = collA->getShape()->getType();
    static_cast<hkpCollisionInput&>(m_shapeInput) = collInput;
    m_shapeInput.m_config = config;

    hkpBroadPhase::hkpCastAabbInput castInput;
    hkVector4 path;
    path.setSub4(input.m_to, collA->getTransform().getTranslation());
    m_shapeInput.setPathAndTolerance(path, input.m_startPointTolerance);

    {
        hkAabb aabb;
        collA->getShape()->getAabb(collA->getTransform(), input.m_startPointTolerance, aabb);
        castInput.m_from.setInterpolate4(aabb.m_min, aabb.m_max, 0.5f);
        castInput.m_to.setAdd4(castInput.m_from, path);
        castInput.m_halfExtents.setSub4(aabb.m_max, aabb.m_min);
        castInput.m_halfExtents.mul4(0.5f);
    }
    m_shapeInput.m_maxExtraPenetration = input.m_maxExtraPenetration;
    broadphase.castAabb(castInput, *this);
}
