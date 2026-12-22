// STATUS: 97.8% ported from sister 00a8d560 (BvTree getPenetrations + earlyOut break); childBody.m_parent store + shapeB vtable load scheduled after the end-pointer and m_motion stores (same diff as the sister); store order/ctor/barrier/noalias/restrict/volatile-field/knobs all no-ops
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT /GS-

#include <intrin.h>

extern char g_00fc9640[];
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_hkMonitorTlsIndex;
extern unsigned long g_hkMemoryTlsIndex;

struct hkMonitorStream {
    char pad00[4];
    unsigned int* m_current; // 0x04
    char pad08[4];
    unsigned int* m_end;     // 0x0c
};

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
};

struct hkBool {
    char m_bool;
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

void ExtUse(void*);
template<class T> inline T J_(T x){ return x ? x : x; }
typedef void (__cdecl *AgentProcessFn)(const hkCdBody*, const hkCdBody*, const hkCollisionInput*, struct hkCdBodyPairCollector*);
struct hkCdBodyPairCollector {
    void* vtbl;
    char m_earlyOut;
};

// FUNCTION: 00a8d770
extern "C" void __cdecl Havok_hk_00a8d770(const hkCdBody* bodyA, const hkCdBody* bodyB, const hkCollisionInput* input, hkCdBodyPairCollector* collector) {
    union { unsigned stamp; unsigned int* end; } u;
    hkMonitorStream* mon = (hkMonitorStream*)TlsGetValue(g_hkMonitorTlsIndex);
    if (mon->m_current < mon->m_end) {
        unsigned int* cur = mon->m_current;
        cur[0] = (unsigned int)"TtBvTree";
        cur[3] = (unsigned int)"StQueryTree";
        if (0) ExtUse(&u.stamp);
        _ReadWriteBarrier();
        u.stamp = (unsigned)__rdtsc(); _ReadWriteBarrier();
        cur[1] = u.stamp;
        mon->m_current = cur + 4;
    }

    hkTransform tAB;
    tAB.setMulInverseMul(*bodyB->m_motion, *bodyA->m_motion);

    hkAabb aabb;
    bodyA->m_shape->getAabb(tAB, input->m_tolerance, aabb);

    const hkShape* shapeB = bodyB->m_shape;
    hkInplaceArray hits;
    shapeB->queryAabb(aabb, &hits);

    hkMonitorStream* mon2 = (hkMonitorStream*)TlsGetValue(g_hkMonitorTlsIndex);
    if (mon2->m_current < mon2->m_end) {
        unsigned int* cur = mon2->m_current;
        cur[0] = (unsigned int)"StNarrowPhase";
        if (0) ExtUse(&u.stamp);
        _ReadWriteBarrier();
        u.stamp = (unsigned)__rdtsc(); _ReadWriteBarrier();
        cur[1] = u.stamp;
        mon2->m_current = cur + 3;
    }

    unsigned int typeA = bodyA->m_shape->m_type;
    unsigned int* it = hits.m_data;
    u.end = it + hits.m_size;
    hkCdBody childBody;
    childBody.m_parent = bodyB;
    childBody.m_motion = bodyB->m_motion;
    const hkShapeContainer* cont = shapeB->getContainer();

    while (it != u.end) {
        hkBool res;
        if (input->m_filter->isCollisionEnabled(&res, input, bodyA, bodyB, cont, *it)->m_bool) {
            ShapeBuffer buf;
            hkShape* childShape = (hkShape*)cont->getChildShape(*it, buf.data);
            childBody.m_shapeKey = *it;
            childBody.m_shape = childShape;
            char* disp = input->m_dispatcher;
            unsigned int idx = (unsigned char)disp[childShape->m_type + (typeA << 5) + 0x194];
            AgentProcessFn fn = *(AgentProcessFn*)(disp + idx * 0x14 + 0x998);
            fn(bodyA, &childBody, input, collector);
            if (collector->m_earlyOut) break;
        }
        ++it;
    }

    hkMonitorStream* mon3 = (hkMonitorStream*)TlsGetValue(g_hkMonitorTlsIndex);
    if (mon3->m_current < mon3->m_end) {
        unsigned int* cur = mon3->m_current;
        cur[0] = ((int)g_00fc9640);
        if (0) ExtUse(&u.stamp);
        _ReadWriteBarrier();
        u.stamp = (unsigned)__rdtsc(); _ReadWriteBarrier();
        cur[1] = u.stamp;
        mon3->m_current = cur + 3;
    }
}
