// STATUS: MATCH
// DOES: [Physics] Casts a group of rays through the physics world in one go.
// NAME: Havok::World::CastRays
// World ray group query. The constructor inlined here belongs to the local caster.
struct __declspec(align(16)) hkVector4 {
    float x, y, z, w;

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
    hkVector4 m_min, m_max;
};

struct hkWorldRayCastInput {
    hkVector4 m_from, m_to;
    int data[8];
};

struct hkRayHitCollector;
struct hkCollisionFilter;
typedef char hkBroadPhaseAabbCache;

struct hkBroadPhase {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16();
    virtual int getAabbCacheSize() const;
    virtual void v18();
    virtual void calcAabbCache(const hkAabb&, hkBroadPhaseAabbCache*) const;
};

struct hkWorld {
    int pad00[0x54 / 4];
    hkBroadPhase* m_broadPhase;
    int pad58[0x14 / 4];
    hkCollisionFilter* m_filter;
};

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern unsigned long g_threadMemoryTls;

struct hkThreadMemory {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04();
    virtual char* stackOverflow(int size);
    virtual void stackUnderflow(char* p);
    int pad04[7];
    char* m_current;
    char* m_24;
    char* m_start;
    char* m_end;

    static hkThreadMemory& getInstance() {
        return *static_cast<hkThreadMemory*>(TlsGetValue(g_threadMemoryTls));
    }
    char* allocateStack(int size) {
        size = (size + 16) & ~15;
        char* p = m_current;
        char* end = p + size;
        if (end <= m_end) {
            m_current = end;
            return p;
        }
        return stackOverflow(size);
    }
    void deallocateStack(char* p) {
        m_current = p;
        if (p == m_start)
            stackUnderflow(p);
    }
};

struct RayGroup {
    virtual ~RayGroup();
    virtual const hkWorldRayCastInput* inputs() const;
    virtual hkRayHitCollector* collectors();
    virtual int collectorStride() const;
    int numRays;
};

struct hkWorldRayCaster {
    virtual ~hkWorldRayCaster() {}
    virtual float addBroadPhaseHandle(void* handle, int index);
    const hkWorldRayCastInput* m_input;
    const void* m_filter;
    hkRayHitCollector* m_collector;
    int m_stride;
    hkVector4 m_from, m_to;
    unsigned m_filterInfo;
    void* m_shapeFilter;

    hkWorldRayCaster() : m_filterInfo(0), m_shapeFilter(0) {}
};

struct AdeptWorldRayCaster : hkWorldRayCaster {
    virtual float addBroadPhaseHandle(void* handle, int index);
    void castRaysFromSinglePoint(const hkBroadPhase&, const hkWorldRayCastInput*, int,
                                 const hkCollisionFilter*, const hkBroadPhaseAabbCache*,
                                 hkRayHitCollector*, int);
};

struct World {
    int pad00[0x154 / 4];
    hkWorld* m_world;
    void castRays(RayGroup* group);
};

// FUNCTION: 0060f000
void World::castRays(RayGroup* group) {
    const hkWorldRayCastInput* inputs = group->inputs();
    hkWorld* world = m_world;
    hkBroadPhase* broadPhase = world->m_broadPhase;
    int n = group->numRays;

    // Enclose both endpoints of every ray in a single broad-phase query.
    hkAabb bounds;
    bounds.m_min.setMin4(inputs->m_from, inputs->m_to);
    bounds.m_max.setMax4(inputs->m_from, inputs->m_to);
    const hkWorldRayCastInput* ray = inputs + 1;
    for (int i = n - 2; i >= 0; ++ray, --i) {
        bounds.m_min.setMin4(bounds.m_min, ray->m_to);
        bounds.m_min.setMin4(bounds.m_min, ray->m_from);
        bounds.m_max.setMax4(bounds.m_max, ray->m_to);
        bounds.m_max.setMax4(bounds.m_max, ray->m_from);
    }

    int size = broadPhase->getAabbCacheSize();
    hkBroadPhaseAabbCache* cache = hkThreadMemory::getInstance().allocateStack(size);
    broadPhase->calcAabbCache(bounds, cache);

    AdeptWorldRayCaster caster;
    hkCollisionFilter* filter = m_world->m_filter;
    caster.castRaysFromSinglePoint(*broadPhase, inputs, n, filter, cache,
                                   group->collectors(), group->collectorStride());
    hkThreadMemory::getInstance().deallocateStack(cache);
}
