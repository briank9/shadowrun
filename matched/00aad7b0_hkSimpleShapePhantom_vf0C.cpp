// STATUS: MATCH
// FLAGS: /O2 /Gy /GS- /EHs-c-
// NAME: hkpSimpleShapePhantom::setPositionAndLinearCast
// DOES: [Physics] Moves a simple shape phantom to a new position, updates its bounds to cover the whole cast path, and linear casts its shape against every overlapping collidable.
// FUNCTION: 00aad7b0
typedef float hkReal;
#include <math.h>
namespace hkMath { __forceinline hkReal sqrt(hkReal r) { return ::sqrtf(r); } }
struct __declspec(align(16)) hkVector4 {
    hkReal x, y, z, w;
    __forceinline hkVector4() {}
    __forceinline void operator=(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
    __forceinline void setAll(hkReal a) { x = a; y = a; z = a; w = a; }
    __forceinline void setZero4() { setAll(0.0f); }
    __forceinline void setSub4(const hkVector4& a, const hkVector4& b) { x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w; }
    __forceinline void add4(const hkVector4& a) { x += a.x; y += a.y; z += a.z; w += a.w; }
    __forceinline void setMin4(const hkVector4& a, const hkVector4& b) { x = a.x < b.x ? a.x : b.x; y = a.y < b.y ? a.y : b.y; z = a.z < b.z ? a.z : b.z; w = a.w < b.w ? a.w : b.w; }
    __forceinline void setMax4(const hkVector4& a, const hkVector4& b) { x = a.x > b.x ? a.x : b.x; y = a.y > b.y ? a.y : b.y; z = a.z > b.z ? a.z : b.z; w = a.w > b.w ? a.w : b.w; }
    __forceinline hkReal lengthSquared3() const { return x * x + y * y + z * z; }
    __forceinline hkReal length3() const { return hkMath::sqrt(lengthSquared3()); }
};
struct hkTransform { hkVector4 m_col[3]; hkVector4 m_translation; __forceinline void setTranslation(const hkVector4& t) { m_translation = t; } };
struct hkAabb { hkVector4 m_min, m_max; };
struct hkShape {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
    virtual void getAabb(const hkTransform& localToWorld, hkReal tolerance, hkAabb& out) const;
    int m_pad4, m_pad8;
    int m_type;
    __forceinline int getType() const { return m_type; }
};
struct hkCollidable { const hkShape* m_shape; __forceinline const hkShape* getShape() const { return m_shape; } };
struct hkCdPointCollector;
struct hkLinearCastInput { hkVector4 m_to; hkReal m_maxExtraPenetration; hkReal m_startPointTolerance; };
extern const hkReal HK_REAL_EPSILON_;
struct hkCollisionDispatcher;
struct hkCollisionInput {
    hkCollisionDispatcher* m_dispatcher;
    hkReal m_tolerance;
    int m_filter;
    int m_convexListFilter;
    int m_createPredictiveAgents;
    __forceinline hkReal getTolerance() const { return m_tolerance; }
};
struct __declspec(align(16)) hkWorldCollisionInput : hkCollisionInput { char m_pad14[0x24]; int m_config; };
struct hkLinearCastCollisionInput : hkCollisionInput {
    hkVector4 m_path;
    hkReal m_maxExtraPenetration;
    hkReal m_cachedPathLength;
    int m_config;
    __forceinline hkLinearCastCollisionInput() : m_maxExtraPenetration(1.1920929e-07f) {}
    __forceinline void set(const hkWorldCollisionInput& input) { *(hkCollisionInput*)this = input; m_config = input.m_config; }
    __forceinline void setPathAndTolerance(const hkVector4& path, hkReal tolerance) { m_path = path; m_cachedPathLength = path.length3(); m_tolerance = tolerance; }
};
typedef void (__cdecl *hkLinearCastFunc)(const hkCollidable& a, const hkCollidable& b, const hkLinearCastCollisionInput& input, hkCdPointCollector& collector, hkCdPointCollector* startCollector);
struct hkCollisionDispatcher {
    struct Funcs { hkLinearCastFunc m_linearCast; int m_pad[4]; };
    char m_pad0[0x194];
    unsigned char m_agentTypes[32][32];
    char m_pad594[0x9a0 - 0x594];
    Funcs m_agentFuncs[1];
    __forceinline hkLinearCastFunc getLinearCastFunc(int a, int b) const { return m_agentFuncs[m_agentTypes[a][b]].m_linearCast; }
};
struct hkWorld {
    char m_pad0[0x68];
    hkWorldCollisionInput* m_collisionInput;
    int m_pad6c;
    hkCollisionDispatcher* m_collisionDispatcher;
};
template <typename T> struct hkArray { T* m_data; int m_size; int m_cap; __forceinline int getSize() const { return m_size; } __forceinline T& operator[](int i) { return m_data[i]; } };
struct hkCollisionAgent {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void linearCast(const hkCollidable& a, const hkCollidable& b, const hkLinearCastCollisionInput& input, hkCdPointCollector& collector, hkCdPointCollector* startCollector);
};
struct hkCollisionDetail { int m_dummy; };
struct hkSimpleShapePhantom {
    int m_vt, m_pad4;
    hkWorld* m_world;
    int m_padc;
    hkCollidable m_collidable;
    char m_pad14[0x5c];
    hkTransform m_transform;
    char m_padb0[0x80];
    hkArray<hkCollisionDetail*> m_collisionDetails;
    void setAabb(const hkAabb& aabb); // 00ac4190
    void setPositionAndLinearCast(const hkVector4& position, const hkLinearCastInput& input, hkCdPointCollector& castCollector, hkCdPointCollector* startCollector);
};
void hkSimpleShapePhantom::setPositionAndLinearCast(const hkVector4& position, const hkLinearCastInput& input, hkCdPointCollector& castCollector, hkCdPointCollector* startCollector)
{
    m_transform.setTranslation(position);
    hkAabb aabb;
    hkReal halfTolerance = hkReal(0.5 * m_world->m_collisionInput->getTolerance());
    hkReal radius = halfTolerance + input.m_startPointTolerance;
    m_collidable.getShape()->getAabb(m_transform, radius, aabb);
    hkVector4 path;
    path.setSub4(input.m_to, position);
    {
        hkVector4 zero; zero.setZero4();
        hkVector4 pathMin; pathMin.setMin4(zero, path);
        hkVector4 pathMax; pathMax.setMax4(zero, path);
        aabb.m_min.add4(pathMin);
        aabb.m_max.add4(pathMax);
    }
    setAabb(aabb);
    hkLinearCastCollisionInput lcInput;
    lcInput.set(*m_world->m_collisionInput);
    lcInput.setPathAndTolerance(path, input.m_startPointTolerance);
    lcInput.m_maxExtraPenetration = input.m_maxExtraPenetration;
    const hkCollisionDispatcher* dispatcher = m_world->m_collisionDispatcher;
    for (int i = m_collisionDetails.getSize() - 1; i >= 0; i--) {
        const hkCollidable*const* det = (const hkCollidable*const*)&m_collisionDetails[i];
        hkLinearCastFunc func = dispatcher->getLinearCastFunc(m_collidable.getShape()->getType(), (*det)->getShape()->getType());
        func(m_collidable, **det, lcInput, castCollector, startCollector);
    }
}
