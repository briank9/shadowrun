// STATUS: MATCH
// FLAGS: /O2 /Gy /GS-
// DOES: [Physics] Tests a ray against all children of a convex list and reports every hit to a collector.
// NAME: hkConvexListShape_castRayWithCollector
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long idx);
extern unsigned long g_tlsMonitor;
extern "C" unsigned __int64 __rdtsc(void);
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(__rdtsc)
#pragma intrinsic(_ReadWriteBarrier)

struct MonitorEntry {
    const char* name;
    unsigned int time;
    unsigned int pad;
};

struct MonitorStream {
    int pad00;
    MonitorEntry* m_current;
    int pad08;
    MonitorEntry* m_end;
};

static inline void monitorBegin(const char* name) {
    MonitorStream* s = (MonitorStream*)TlsGetValue(g_tlsMonitor);
    MonitorEntry* e = s->m_current;
    if (e < s->m_end) {
        e->name = name;
        _ReadWriteBarrier();
        volatile unsigned int t = (unsigned int)__rdtsc();
        e->time = t;
        s->m_current = e + 1;
    }
}

struct hkShape {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void castRay(void* input, void* keyInfo, void* collector);
};

struct hkShapeContainer {
    virtual void v0();
    virtual void v1();
    virtual int getFirstKey();
    virtual int getNextKey(int key);
    virtual void v4();
    virtual hkShape* getChildShape(int key, char* buf);
};

struct KeyInfo {
    hkShape* shape;
    int key;
    void* f08;
    void* parent;
};

struct hkConvexListShape {
    char pad00[0x14];
    hkShapeContainer m_container;
    void vf03(void* input, KeyInfo* parent, void* collector);
};

// FUNCTION: 00a6b0e0
void hkConvexListShape::vf03(void* input, KeyInfo* parent, void* collector) {
    monitorBegin("TtrcShpCollect");
    for (int key = m_container.getFirstKey(); key != -1; key = m_container.getNextKey(key)) {
        __declspec(align(16)) char buf[512];
        hkShape* child = m_container.getChildShape(key, buf);
        KeyInfo info;
        info.parent = parent;
        info.f08 = parent->f08;
        info.shape = child;
        info.key = key;
        child->castRay(input, &info, collector);
    }
    monitorBegin("Et");
}
