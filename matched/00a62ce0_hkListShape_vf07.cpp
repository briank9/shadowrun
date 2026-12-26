// STATUS: MATCH
// FLAGS: /O2 /Gy /GS-
// DOES: [Physics] Tests a ray against all children of a list shape that the filter allows and returns the nearest hit with the key of the child.
// NAME: hkListShape_castRay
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

struct hkBool {
    unsigned char m_bool;
};

struct hkShapeContainer;
struct hkListShape;

struct RayInput;
struct RayResult {
    char pad00[0x20];
    int m_shapeKeys[8];
    int m_shapeKeyIndex;
};

struct hkRayFilter {
    virtual hkBool isCollisionEnabled(const RayInput* input, hkListShape* parent, hkShapeContainer* container, int key);
};

struct RayInput {
    char pad00[0x24];
    hkRayFilter* m_filter;
};

struct hkShape {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void castRay(hkBool& hit, const RayInput* input, RayResult* result);
};

struct hkShapeContainer {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual hkShape* getChildShape(int key, char* buf);
};

struct ChildInfo {
    hkShape* m_shape;
    int pad04[3];
};

struct hkListShape {
    char pad00[0x10];
    hkShapeContainer m_container;
    char pad14[4];
    ChildInfo* m_childInfo;
    int m_numChildren;

    hkBool vf07(const RayInput* input, RayResult* result);
};

// FUNCTION: 00a62ce0
hkBool hkListShape::vf07(const RayInput* input, RayResult* result) {
    monitorBegin("TtrcList");
    result->m_shapeKeyIndex++;
    int hitKey = -1;
    hkBool hit;
    if (input->m_filter == 0) {
        for (int i = 0; i < m_numChildren; ++i) {
            __declspec(align(16)) char buf[512];
            hkShape* child = m_container.getChildShape(i, buf);
            child->castRay(hit, input, result);
            if (hit.m_bool) {
                hitKey = i;
            }
        }
    } else {
        for (int i = 0; i < m_numChildren; ++i) {
            if (input->m_filter->isCollisionEnabled(input, this, &m_container, i).m_bool) {
                hkShape* child = m_childInfo[i].m_shape;
                child->castRay(hit, input, result);
                if (hit.m_bool) {
                    hitKey = i;
                }
            }
        }
    }
    result->m_shapeKeyIndex--;
    if (hitKey != -1) {
        result->m_shapeKeys[result->m_shapeKeyIndex] = hitKey;
    }
    monitorBegin("Et");
    hkBool ret;
    ret.m_bool = (hitKey != -1);
    return ret;
}
