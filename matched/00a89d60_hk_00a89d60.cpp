// STATUS: MATCH
// FUNCTION: 00a89d60
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT /GS-
// DOES: [Physics] Tests without an agent if a body touches a child of a shape collection that the filter allows; stops when the collector has seen enough.
// NAME: hkShapeCollectionAgent_staticGetPenetrations
#include <intrin.h>
#pragma intrinsic(__rdtsc)
#pragma intrinsic(_ReadWriteBarrier)

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_tlsTimer;

struct hkTimerStream {
    char pad0[4];
    unsigned int* m_cur;
    char pad8[4];
    unsigned int* m_end;
};

static __forceinline void hkTimerEvent(const char* name) {
    hkTimerStream* s = (hkTimerStream*)TlsGetValue(g_tlsTimer);
    unsigned int* cur = s->m_cur;
    if (cur < s->m_end) {
        *cur = (unsigned int)name;
        _ReadWriteBarrier();
        volatile unsigned int t = (unsigned int)__rdtsc();
        cur[1] = t;
        s->m_cur = cur + 3;
    }
}

struct hkBool { unsigned char m_bool; };

struct hkShape {
    char pad0[0x08];
    int m_type;
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0C();
    virtual const void* getContainer() const;
};

struct hkShapeContainer {
    virtual ~hkShapeContainer();
    virtual int getNumChildShapes() const;
    virtual unsigned int getFirstKey() const;
    virtual unsigned int getNextKey(unsigned int) const;
    virtual unsigned int getCollisionFilterInfo(unsigned int) const;
    virtual const hkShape* getChildShape(unsigned int key, char* buf) const;
};

struct hkCdBody {
    const hkShape* m_shape;
    unsigned int m_shapeKey;
    const void* m_motion;
    const hkCdBody* m_parent;
};

struct hkShapeCollectionFilter {
    virtual hkBool isCollisionEnabled(const void* input, const hkCdBody& a, const hkCdBody& b, const hkShapeContainer& container, unsigned int key) const;
};

typedef void (*DispatchFn)(const hkCdBody&, const hkCdBody&, const void*, void*);

struct hkCollisionDispatcher {
    char pad0[0x194];
    unsigned char m_matrix[32 * 32];
    char pad594[0x404];
    struct Entry {
        DispatchFn m_fn;
        char pad[0x10];
    } m_entries[32];
};

struct hkProcessCollisionInput {
    hkCollisionDispatcher* m_dispatcher;
    void* m_weld;
    hkShapeCollectionFilter* m_filter;
};

struct hkFlagOut {
    char pad0[4];
    unsigned char m_earlyOut;
};

struct __declspec(align(16)) ShapeBuffer {
    char data[512];
};

extern "C" void hk_00a89d60(hkCdBody* bodyA, hkCdBody* bodyB, hkProcessCollisionInput* input, hkFlagOut* out)
{
    hkTimerEvent("TtShapeCollection");
    const hkShapeContainer* container = (const hkShapeContainer*)bodyA->m_shape->getContainer();
    hkCdBody childBody;
    childBody.m_motion = bodyA->m_motion;
    childBody.m_parent = bodyA;
    int typeB = bodyB->m_shape->m_type;
    for (unsigned int key = container->getFirstKey(); key != (unsigned int)-1; key = container->getNextKey(key)) {
        if (input->m_filter->isCollisionEnabled(input, *bodyB, *bodyA, *container, key).m_bool) {
            ShapeBuffer buf;
            const hkShape* child = container->getChildShape(key, buf.data);
            childBody.m_shape = child;
            childBody.m_shapeKey = key;
            int idx = input->m_dispatcher->m_matrix[child->m_type * 32 + typeB];
            input->m_dispatcher->m_entries[idx].m_fn(childBody, *bodyB, input, out);
            if (out->m_earlyOut) break;
        }
    }
    hkTimerEvent("Et");
}
