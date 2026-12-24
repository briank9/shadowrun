// STATUS: MATCH
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT /GS-
// DOES: [Physics] Finds which children of a shape tree a body penetrates, and stops when the collector has seen enough.
// NOTE: the Havok timer (hkMonitorStream) is inline asm in the original too; no other asm.
extern char g_00fc9640[];
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_hkMonitorTlsIndex;
extern unsigned long g_hkMemoryTlsIndex;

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
    static __forceinline hkMonitorStream& getInstance() { return *(hkMonitorStream*)TlsGetValue(g_hkMonitorTlsIndex); }
    __forceinline char* getEnd() { return m_end; }
    __forceinline hkBool memoryAvailable() { return m_end < m_capacityMinus16; }
    __forceinline void setEnd(char* ptr) { m_end = ptr; }
};
#define HK_TIMER_BEGIN_LIST(NAME1, NAME2) { hkMonitorStream& mStream = hkMonitorStream::getInstance(); if (mStream.memoryAvailable()) { TimerListCommand* h = reinterpret_cast<TimerListCommand*>(mStream.getEnd()); h->m_commandAndMonitor = NAME1; h->m_nameOfFirstSplit = NAME2; h->setTime(); mStream.setEnd((char*)(h + 1)); } }
#define HK_TIMER(NAME) { hkMonitorStream& mStream = hkMonitorStream::getInstance(); if (mStream.memoryAvailable()) { TimerCommand* h = reinterpret_cast<TimerCommand*>(mStream.getEnd()); h->m_commandAndMonitor = NAME; h->setTime(); mStream.setEnd((char*)(h + 1)); } }
struct hkThreadMemory {
    void deallocateChunk(void* p, int nbytes, int type);
};

struct __declspec(align(16)) hkTransform {
    char data[0x40];
    void setMulInverseMul(const hkTransform& a, const hkTransform& b);
};

struct __declspec(align(16)) hkAabb {
    char data[0x20];
};

struct hkShapeContainer {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void* getChildShape(int key, char* buf) const; // 0x14
};

struct hkShape {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual hkShapeContainer* getContainer() const; // 0x10
    virtual void v5();
    virtual void getAabb(const hkTransform& t, float tolerance, hkAabb& out) const; // 0x18
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void queryAabb(const hkAabb& aabb, void* hits) const; // 0x28
    char pad04[8];
    unsigned int m_type; // 0x0c
};

struct hkCdBody {
    const hkShape* m_shape;        // 0x00
    unsigned int m_shapeKey;       // 0x04
    const hkTransform* m_motion;   // 0x08
    const hkCdBody* m_parent;      // 0x0c
    __forceinline hkCdBody(const hkCdBody* parent) { m_parent = parent; m_motion = parent->m_motion; }
    __forceinline void setShape(const hkShape* shape, unsigned int key) { m_shape = shape; m_shapeKey = key; }
};


struct hkShapeCollectionFilter {
    virtual hkBool* isCollisionEnabled(hkBool* out, const void* input, const hkCdBody* a, const hkCdBody* b, const hkShapeContainer* cont, unsigned int key) const;
};

struct hkCollisionInput {
    char* m_dispatcher;                    // 0x00
    float m_tolerance;                     // 0x04
    hkShapeCollectionFilter* m_filter;     // 0x08
};

struct hkInplaceArray {
    unsigned int* m_data;
    int m_size;
    int m_capacityAndFlags;
    unsigned int m_storage[128];

    __forceinline hkInplaceArray() : m_data(m_storage), m_size(0), m_capacityAndFlags(0x80000080) {}
    __forceinline ~hkInplaceArray() {
        if ((m_capacityAndFlags & 0x80000000) == 0) {
            int cap = m_capacityAndFlags & 0x3fffffff;
            hkThreadMemory* mem = (hkThreadMemory*)TlsGetValue(g_hkMemoryTlsIndex);
            mem->deallocateChunk(m_data, cap * sizeof(unsigned int), 0x15);
        }
    }
};

struct __declspec(align(16)) ShapeBuffer {
    char data[512];
};

typedef void (__cdecl *AgentProcessFn)(const hkCdBody*, const hkCdBody*, const hkCollisionInput*, struct hkCdBodyPairCollector*);
struct hkCdBodyPairCollector {
    void* vtbl;
    char m_earlyOut;
};

// FUNCTION: 00a8d770
extern "C" void __cdecl Havok_hk_00a8d770(const hkCdBody* bodyA, const hkCdBody* bodyB, const hkCollisionInput* input, hkCdBodyPairCollector* collector) {
    HK_TIMER_BEGIN_LIST("LtBvTree", "StQueryTree")
    hkTransform tAB;
    tAB.setMulInverseMul(*bodyB->m_motion, *bodyA->m_motion);

    hkAabb aabb;
    bodyA->m_shape->getAabb(tAB, input->m_tolerance, aabb);

    const hkShape* shapeB = bodyB->m_shape;
    hkInplaceArray hits;
    shapeB->queryAabb(aabb, &hits);

    HK_TIMER("StNarrowPhase")
    unsigned int typeA = bodyA->m_shape->m_type;
    {
        unsigned int* it = hits.m_data;
        const unsigned int* end = it + hits.m_size;
        hkCdBody childBody(bodyB);
        const hkShapeContainer* cont = shapeB->getContainer();

        while (it != end) {
            hkBool res;
            if (input->m_filter->isCollisionEnabled(&res, input, bodyA, bodyB, cont, *it)->m_bool) {
                ShapeBuffer buf;
                hkShape* childShape = (hkShape*)cont->getChildShape(*it, buf.data);
                childBody.setShape(childShape, *it);
                char* disp = input->m_dispatcher;
                unsigned int idx = (unsigned char)disp[childShape->m_type + (typeA << 5) + 0x194];
                AgentProcessFn fn = *(AgentProcessFn*)(disp + idx * 0x14 + 0x998);
                fn(bodyA, &childBody, input, collector);
                if (collector->m_earlyOut) break;
            }
            ++it;
        }

    }
    HK_TIMER(g_00fc9640)
}
