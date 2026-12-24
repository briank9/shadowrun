// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Finds all bodies that touch or overlap a given one: bounding box query first, then the exact test for each candidate, until the collector stops it.
// NOTE: the Havok timer (hkMonitorStream) is inline asm in the original too; no other asm.
// LthkWorld::getPenetrations (Havok hkpWorld::getPenetrations variant, sister of 00aa94f0): broadphase AABB query into an
// hkInplaceArray<pair,128>, then for every hit run the dispatcher's getClosestPoints function.
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern unsigned long g_tlsMonitorStream;         // 0x195b8f8
extern unsigned long g_tlsThreadMemory;          // 0x195b754
struct hkBool { char m_bool; __forceinline hkBool() {} __forceinline hkBool(bool b) : m_bool(b) {} __forceinline operator bool() const { return m_bool != 0; } };
struct TimerCommand {
    const char* m_commandAndMonitor; unsigned int m_time0; unsigned int m_time1;
    __forceinline void setTime() {
        unsigned int ticks;
        // INLINE ASM: Havok timer
        __asm {
            rdtsc
            mov dword ptr [ticks], eax
        }
        m_time0 = ticks;
    }
};
struct TimerListCommand : TimerCommand { const char* m_nameOfFirstSplit; };
struct hkMonitorStream {
    char* m_start; char* m_end; char* m_capacity; char* m_capacityMinus16;
    static __forceinline hkMonitorStream& getInstance() { return *(hkMonitorStream*)TlsGetValue(g_tlsMonitorStream); }
    __forceinline char* getEnd() { return m_end; }
    __forceinline hkBool memoryAvailable() { return m_end < m_capacityMinus16; }
    __forceinline void setEnd(char* ptr) { m_end = ptr; }
};
#define HK_TIMER_BEGIN_LIST(NAME1, NAME2) { hkMonitorStream& mStream = hkMonitorStream::getInstance(); if (mStream.memoryAvailable()) { TimerListCommand* h = reinterpret_cast<TimerListCommand*>(mStream.getEnd()); h->m_commandAndMonitor = NAME1; h->m_nameOfFirstSplit = NAME2; h->setTime(); mStream.setEnd((char*)(h + 1)); } }
#define HK_TIMER(NAME) { hkMonitorStream& mStream = hkMonitorStream::getInstance(); if (mStream.memoryAvailable()) { TimerCommand* h = reinterpret_cast<TimerCommand*>(mStream.getEnd()); h->m_commandAndMonitor = NAME; h->setTime(); mStream.setEnd((char*)(h + 1)); } }
struct hkThreadMemory {
    void deallocateChunk(void* p, int nbytes, int cls);   // 0xa49ce0
    static __forceinline hkThreadMemory& getInstance() { return *(hkThreadMemory*)TlsGetValue(g_tlsThreadMemory); }
};

template <class T> __forceinline void hkDeallocateChunk(T* const& p, int n, int cls) {
    hkThreadMemory::getInstance().deallocateChunk(p, n * sizeof(T), cls);
}
template <class T, int N>
struct hkInplaceArray {
    T* m_data;
    int m_size;
    int m_capacityAndFlags;
    T m_storage[N];
    __forceinline hkInplaceArray() : m_data(m_storage), m_size(0), m_capacityAndFlags(N | 0x80000000) {}
    __forceinline ~hkInplaceArray() {
        if ((m_capacityAndFlags & 0x80000000) == 0)
            hkDeallocateChunk<T>(m_data, m_capacityAndFlags & 0x3fffffff, 0x15);
    }
    int getSize() const { return m_size; }
};

struct hkVector4 { float x, y, z, w; };
struct __declspec(align(16)) hkAabb { hkVector4 m_min; hkVector4 m_max; };
struct hkTransform;
struct hkpShape {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
    virtual void getAabb(const hkTransform& t, float tolerance, hkAabb& out) const;   // 0x18
    int pad4;
    int pad8;
    int m_type;                                   // 0xc
    int getType() const { return m_type; }
};
struct hkpCdBody {
    const hkpShape* m_shape;
    unsigned m_shapeKey;
    const void* m_motion;
    const hkpCdBody* m_parent;
    const hkpShape* getShape() const { return m_shape; }
    const hkTransform& getTransform() const { return *(const hkTransform*)m_motion; }
};
struct hkpCollidable : hkpCdBody {};
struct hkpTypedBroadPhaseHandle {
    int m_id;
    char m_type;
    char m_ownerOffset;
    void* getOwner() const { return (char*)this + m_ownerOffset; }
};
struct hkpBroadPhaseHandlePair { void* m_a; hkpTypedBroadPhaseHandle* m_b; };
struct hkpBroadPhase {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
    virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void va(); virtual void vb();
    virtual void querySingleAabb(const hkAabb& aabb, hkInplaceArray<hkpBroadPhaseHandlePair, 128>& hits) const; // 0x30
};
struct hkpCollidableCollidableFilter {
    virtual void v0();
    virtual hkBool isCollisionEnabled(const hkpCollidable& a, const hkpCollidable& b) const;   // 0x4
};
struct hkpFilterBase { virtual void f0(); int pad; };
struct hkpCollisionFilter : hkpFilterBase, hkpCollidableCollidableFilter {};
struct hkpCollisionInput;
struct hkpCdPointCollector;
typedef void (*GetClosestPointsFunc)(const hkpCdBody& a, const hkpCdBody& b, const hkpCollisionInput& in, hkpCdPointCollector& c);
struct hkpCdBodyPairCollector { void* vt; char m_earlyOut; bool getEarlyOut() const { return m_earlyOut != 0; } };
typedef void (*GetPenetrationsFunc)(const hkpCdBody& a, const hkpCdBody& b, const hkpCollisionInput& in, hkpCdBodyPairCollector& c);
struct AgentFuncs { GetPenetrationsFunc m_getPenetrationsFunc; GetClosestPointsFunc m_getClosestPointsFunc; int pad[3]; };
struct hkpCollisionDispatcher {
    char pad[0x194];
    unsigned char m_agent2Types[32][32];          // 0x194
    char pad2[0x998 - 0x594];
    AgentFuncs m_agent2Func[1];                   // 0x998
    GetPenetrationsFunc getGetPenetrationsFunc(int a, int b) const {
        return m_agent2Func[m_agent2Types[a][b]].m_getPenetrationsFunc;
    }
    GetClosestPointsFunc getGetClosestPointsFunc(int a, int b) const {
        return m_agent2Func[m_agent2Types[a][b]].m_getClosestPointsFunc;
    }
};
struct hkpCollisionInput {
    hkpCollisionDispatcher* m_dispatcher;
    float m_tolerance;
};
struct Margin { int pad; float m_value; };

struct LthkWorld {
    char pad[0x54];
    hkpBroadPhase* m_broadPhase;                  // 0x54
    char pad58[0x68 - 0x58];
    Margin* m_margin;                             // 0x68
    hkpCollisionFilter* m_collisionFilter;        // 0x6c
    void getPenetrations(const hkpCollidable* collA, const hkpCollisionInput& input, hkpCdBodyPairCollector& collector);
};

// FUNCTION: 00aa96d0
void LthkWorld::getPenetrations(const hkpCollidable* collA, const hkpCollisionInput& input, hkpCdBodyPairCollector& collector)
{
    HK_TIMER_BEGIN_LIST("LthkWorld::getPenetrations", "Stbroadphase")
    hkAabb aabb;
    {
        float tolerance = input.m_tolerance - m_margin->m_value * 0.5;
        collA->getShape()->getAabb(collA->getTransform(), tolerance, aabb);
    }
    hkInplaceArray<hkpBroadPhaseHandlePair, 128> hits;
    m_broadPhase->querySingleAabb(aabb, hits);
    hkpBroadPhaseHandlePair* pair = hits.m_data;
    int typeA = collA->getShape()->getType();

    HK_TIMER("Stnarrowphase")
    int i = hits.getSize() - 1;
    for (; i >= 0; pair++, i--) {
        const hkpTypedBroadPhaseHandle* tp = pair->m_b;
        const hkpCollidable* collB = (const hkpCollidable*)tp->getOwner();
        if (collA == collB) continue;
        if (!m_collisionFilter->isCollisionEnabled(*collA, *collB)) continue;
        const hkpShape* shapeB = collB->getShape();
        if (!shapeB) continue;
        int typeB = shapeB->getType();
        GetPenetrationsFunc f = input.m_dispatcher->getGetPenetrationsFunc(typeA, typeB);
        f(*collA, *collB, input, collector);
        if (collector.getEarlyOut()) break;
    }
    HK_TIMER("lt")
}
