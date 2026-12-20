// STATUS: 96.4%
// FUNCTION: 00a6afe0
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT /GS-
extern char g_00f2f250[];
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern "C" unsigned __int64 __rdtsc(void);
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(__rdtsc, _ReadWriteBarrier)
extern unsigned long g_tlsIdx;

struct TimerBuf {
    int pad0;
    unsigned int* cur;
    int pad8;
    unsigned int* end;
};

static inline void hkTimerStart(const char* name) {
    TimerBuf* tb = (TimerBuf*)TlsGetValue(g_tlsIdx);
    unsigned int* p = tb->cur;
    if (p < tb->end) {
        p[0] = (unsigned int)name;
        _ReadWriteBarrier();
        volatile unsigned int t = (unsigned int)__rdtsc();
        p[1] = t;
        tb->cur = p + 3;
    }
}

struct hkShape {
    virtual void vf00();
    virtual void vf01();
    virtual void vf02();
    virtual void vf03();
    virtual void vf04();
    virtual void vf05();
    virtual void vf06();
    virtual void* castRay(void* out, const void* input, void* collector);
};

struct hkShapeContainer {
    virtual ~hkShapeContainer();
    virtual int getNumChildShapes() const;
    virtual unsigned int getFirstKey() const;
    virtual unsigned int getNextKey(unsigned int oldKey) const;
    virtual unsigned int getCollisionFilterInfo(unsigned int key) const;
    virtual hkShape* getChildShape(unsigned int key, char* buffer) const;
};

struct hkRayHitCollector {
    char pad0[0x20];
    unsigned int shapeKeys[8];
    int shapeKeyIndex;
};

struct hkBool {
    char m_bool;
};

struct hkConvexListShape {
    char pad0[0x14];
    hkShapeContainer m_container;
    hkBool castRay(const void* input, hkRayHitCollector* collector);
};

hkBool hkConvexListShape::castRay(const void* input, hkRayHitCollector* collector) {
    hkTimerStart("TtrcCxList");
    collector->shapeKeyIndex++;
    __declspec(align(16)) char buf[508];
    unsigned int hitKey = (unsigned int)-1;
    for (unsigned int key = m_container.getFirstKey(); key != (unsigned int)-1; key = m_container.getNextKey(key)) {
        hkShape* child = m_container.getChildShape(key, buf);
        hkBool hit;
        child->castRay(&hit, input, collector);
        if (hit.m_bool) {
            hitKey = key;
        }
    }
    collector->shapeKeyIndex--;
    if (hitKey != (unsigned int)-1) {
        collector->shapeKeys[collector->shapeKeyIndex] = hitKey;
    }
    hkBool ret;
    ret.m_bool = (hitKey != (unsigned int)-1);
    hkTimerStart((const char*)g_00f2f250);
    return ret;
}
