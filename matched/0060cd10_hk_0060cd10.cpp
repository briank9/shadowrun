// STATUS: MATCH
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /GS- /arch:SSE2 /MT
// DOES: [Physics] Casts a group of nearby rays through the physics world: computes one box around all rays, prepares the broad phase cache for it once, then casts each ray with its own hit collector.
// NAME: hkpWorldRayCaster::castRayGroup
// NOTE: the Havok timer (hkMonitorStream) is inline asm in the original too; no other asm.
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern unsigned long g_tls_195b8f8;
extern unsigned long g_tls_195b754;
extern char g_f30464[];   // "TtRayCastGroup"
extern char g_f2f250[];   // "Et" (HK_TIMER_END)

struct HkMonStream {
    char* m_start;
    char* m_current;
    char* m_capacity;
    char* m_end;
};

struct HkTimerCmd {
    const char* m_name;
    unsigned int m_time;
    unsigned int m_pad;
};

class __declspec(align(16)) hkVector4 {
public:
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
    hkVector4 m_min;
    hkVector4 m_max;
};

struct hkpWorldRayCastInput {
    hkVector4 m_from;
    hkVector4 m_to;
    int m_rest[8];
};

typedef char hkpBroadPhaseAabbCache;
class hkpCollisionFilter;
class hkpRayHitCollector;

class hkpBroadPhase {
public:
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16();
    virtual int getAabbCacheSize() const;
    virtual void v18();
    virtual void calcAabbCache(const hkAabb& aabb, hkpBroadPhaseAabbCache* cache) const;
};

class hkThreadMemory {
public:
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04();
    virtual void* onStackOverflow(int nbytes);
    virtual void onStackUnderflow(void* p);

    struct Stack {
        char* m_current;
        Stack* m_prev;
        char* m_base;
        char* m_end;
    };
    int m_pad[7];
    Stack m_stack;

    static __forceinline hkThreadMemory& getInstance() { return *(hkThreadMemory*)TlsGetValue(g_tls_195b754); }

    __forceinline void* allocateStack(int nbytesin) {
        int actualBytes = (nbytesin + 16) & (~((16) - 1));
        char* p = m_stack.m_current;
        char* end = p + actualBytes;
        if (end <= m_stack.m_end) {
            m_stack.m_current = end;
            return p;
        } else {
            return onStackOverflow(actualBytes);
        }
    }
    __forceinline void deallocateStack(void* p) {
        m_stack.m_current = static_cast<char*>(p);
        if (p == m_stack.m_base) {
            onStackUnderflow(p);
        }
    }
};

template <typename TYPE>
__forceinline TYPE* hkAllocateStack(int n) {
    hkThreadMemory& mem = hkThreadMemory::getInstance();
    return static_cast<TYPE*>(mem.allocateStack(n * sizeof(TYPE)));
}
template <typename TYPE>
__forceinline void hkDeallocateStack(TYPE* ptr) {
    hkThreadMemory::getInstance().deallocateStack(static_cast<void*>(ptr));
}

class hkpWorldRayCaster {
public:
    void castRay(const hkpBroadPhase& broadphase, const hkpWorldRayCastInput& input, const hkpCollisionFilter* filter, const hkpBroadPhaseAabbCache* cache, hkpRayHitCollector& collector);
    void castRayGroup(const hkpBroadPhase& broadphase, const hkpWorldRayCastInput* inputArray, int numRays, const hkpCollisionFilter* filter, hkpRayHitCollector* collectorBase, int collectorStriding);
};

// FUNCTION: 0060cd10
void hkpWorldRayCaster::castRayGroup(const hkpBroadPhase& broadphase, const hkpWorldRayCastInput* inputArray, int numRays, const hkpCollisionFilter* filter, hkpRayHitCollector* collectorBase, int collectorStriding)
{
    {
        HkMonStream* m = (HkMonStream*)TlsGetValue(g_tls_195b8f8);
        if (m->m_current < m->m_end) {
            HkTimerCmd* h = (HkTimerCmd*)m->m_current;
            h->m_name = g_f30464;
            unsigned int ticks;
            // INLINE ASM: Havok timer
            __asm {
                rdtsc
                mov dword ptr [ticks], eax
            }
            h->m_time = ticks;
            m->m_current = (char*)(h + 1);
        }
    }

    hkAabb aabb;
    aabb.m_min.setMin4(inputArray->m_from, inputArray->m_to);
    aabb.m_max.setMax4(inputArray->m_from, inputArray->m_to);
    {
        for (int i = 0; i < numRays; i++) {
            aabb.m_min.setMin4(aabb.m_min, inputArray[i].m_to);
            aabb.m_min.setMin4(aabb.m_min, inputArray[i].m_from);
            aabb.m_max.setMax4(aabb.m_max, inputArray[i].m_to);
            aabb.m_max.setMax4(aabb.m_max, inputArray[i].m_from);
        }
    }

    int cacheSize = broadphase.getAabbCacheSize();
    hkpBroadPhaseAabbCache* cache = hkAllocateStack<hkpBroadPhaseAabbCache>(cacheSize);
    broadphase.calcAabbCache(aabb, cache);

    {
        hkpRayHitCollector* collector = collectorBase;
        for (int i = 0; i < numRays; i++) {
            castRay(broadphase, inputArray[i], filter, cache, *collector);
            collector = (hkpRayHitCollector*)((char*)collector + collectorStriding);
        }
    }

    hkDeallocateStack(cache);

    {
        HkMonStream* m = (HkMonStream*)TlsGetValue(g_tls_195b8f8);
        if (m->m_current < m->m_end) {
            HkTimerCmd* h = (HkTimerCmd*)m->m_current;
            h->m_name = g_f2f250;
            unsigned int ticks;
            // INLINE ASM: Havok timer
            __asm {
                rdtsc
                mov dword ptr [ticks], eax
            }
            h->m_time = ticks;
            m->m_current = (char*)(h + 1);
        }
    }
}
