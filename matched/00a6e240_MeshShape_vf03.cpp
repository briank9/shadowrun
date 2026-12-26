// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Tests a ray against all children of a shape collection that the filter allows and reports hits to a collector.
// NAME: hkShapeCollection_castRayWithCollector
#include <intrin.h>
#pragma intrinsic(__rdtsc, _ReadWriteBarrier)
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern unsigned long g_tlsMonitorStream;

struct TimerCommand {
    const char* name;
    unsigned time;
    int pad;
    __forceinline void setTime(volatile unsigned& lo) { _ReadWriteBarrier(); lo = (unsigned)__rdtsc(); time = lo; }
};
struct MonitorStream {
    int pad0;
    char* cur;
    int pad8;
    char* end;
    static __forceinline MonitorStream& getInstance() { return *(MonitorStream*)TlsGetValue(g_tlsMonitorStream); }
};
__forceinline void TimerBegin(const char* n, volatile unsigned& lo) {
    MonitorStream& s = MonitorStream::getInstance();
    TimerCommand* h = (TimerCommand*)s.cur;
    if (h < (TimerCommand*)s.end) {
        h->name = n;
        h->setTime(lo);
        s.cur = (char*)(h + 1);
    }
}

typedef unsigned hkShapeKey;
struct hkBool { char m_bool; operator bool() const { return m_bool != 0; } };
struct hkShape;
struct hkShapeContainer;
struct hkMotion;
struct hkCdBody {
    const hkShape* m_shape;
    hkShapeKey m_shapeKey;
    const hkMotion* m_motion;
    const hkCdBody* m_parent;
    __forceinline hkCdBody() {}
    __forceinline void init(const hkCdBody* parent) { m_parent = parent; m_motion = parent->m_motion; }
    __forceinline void setShape(const hkShape* s, hkShapeKey k) { m_shape = s; m_shapeKey = k; }
};
struct hkShapeRayCastInput;
struct hkRayHitCollector;
struct hkRayShapeCollectionFilter {
    virtual hkBool isCollisionEnabled(const hkShapeRayCastInput& in, const hkShape& shape, const hkShapeContainer& c, hkShapeKey key) const;
};
struct hkShapeRayCastInput {
    char pad[0x24];
    const hkRayShapeCollectionFilter* m_rayShapeCollectionFilter;
};
struct hkShape {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void castRayWithCollector(const hkShapeRayCastInput& in, const hkCdBody& body, hkRayHitCollector& col) const;
};
struct __declspec(align(16)) ShapeBuffer { int d[128]; };
struct hkShapeContainer {
    virtual void c0();
    virtual void c1();
    virtual hkShapeKey getFirstKey() const;
    virtual hkShapeKey getNextKey(hkShapeKey k) const;
    virtual void c4();
    virtual const hkShape* getChildShape(hkShapeKey k, ShapeBuffer& b) const;
};
struct MeshShape : hkShape {
    char pad_4[0xc];
    hkShapeContainer container;
    void castRayWithCollector(const hkShapeRayCastInput& in, const hkCdBody& cdBody, hkRayHitCollector& collector) const;
};

// FUNCTION: 00a6e240
void MeshShape::castRayWithCollector(const hkShapeRayCastInput& inputLocal, const hkCdBody& cdBody, hkRayHitCollector& collector) const
{
    volatile unsigned ticks;
    TimerBegin("TtrcShpCollect", ticks);
    const hkShape* self = this;
    hkCdBody childBody;
    ShapeBuffer shapeBuffer;
    if (!inputLocal.m_rayShapeCollectionFilter) {
        for (hkShapeKey key = container.getFirstKey(); key != (hkShapeKey)-1; key = container.getNextKey(key)) {
            const hkShape* childShape = container.getChildShape(key, shapeBuffer);
            childBody.init(&cdBody);
            childBody.setShape(childShape, key);
            childShape->castRayWithCollector(inputLocal, childBody, collector);
        }
    } else {
        for (hkShapeKey key = container.getFirstKey(); key != (hkShapeKey)-1; key = container.getNextKey(key)) {
            if (inputLocal.m_rayShapeCollectionFilter->isCollisionEnabled(inputLocal, *self, container, key)) {
                const hkShape* childShape = container.getChildShape(key, shapeBuffer);
                childBody.init(&cdBody);
                childBody.setShape(childShape, key);
                childShape->castRayWithCollector(inputLocal, childBody, collector);
            }
        }
    }
    TimerBegin("Et", ticks);
}
