// STATUS: 98.9% second loop hkBool hit at [esp+0x12] instead of sharing [esp+0x13] with the first loop
// FLAGS: /O2 /Gy
#include <intrin.h>
#pragma intrinsic(__rdtsc, _ReadWriteBarrier)
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern unsigned long g_tlsMonitorStream;

struct TimerCommand {
    const char* name;
    unsigned time;
    int pad;
    __forceinline void setTime() { unsigned lo; _ReadWriteBarrier(); *(volatile unsigned*)&lo = (unsigned)__rdtsc(); time = *(volatile unsigned*)&lo; }
};
struct MonitorStream {
    int pad0;
    char* cur;
    int pad8;
    char* end;
    static __forceinline MonitorStream& getInstance() { return *(MonitorStream*)TlsGetValue(g_tlsMonitorStream); }
};
__forceinline void TimerBegin(const char* n) {
    MonitorStream& s = MonitorStream::getInstance();
    TimerCommand* h = (TimerCommand*)s.cur;
    if (h < (TimerCommand*)s.end) {
        h->name = n;
        h->setTime();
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
struct hkShapeRayCastOutput {
    char pad[0x20];
    hkShapeKey m_shapeKeys[8];
    int m_shapeKeyIndex;
    __forceinline void changeLevel(int delta) { m_shapeKeyIndex += delta; }
    __forceinline void setKey(hkShapeKey key) { m_shapeKeys[m_shapeKeyIndex] = key; }
};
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
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual hkBool castRay(const hkShapeRayCastInput& in, hkShapeRayCastOutput& out) const;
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
    hkBool castRay(const hkShapeRayCastInput& input, hkShapeRayCastOutput& results) const;
};

// FUNCTION: 00a6dda0
hkBool MeshShape::castRay(const hkShapeRayCastInput& input, hkShapeRayCastOutput& results) const
{
    TimerBegin("TtrcShpCollect");
    const hkShape* self = this;
    hkShapeKey bestKey = (hkShapeKey)-1;
    ShapeBuffer shapeBuffer;
    results.changeLevel(1);
    if (!input.m_rayShapeCollectionFilter) {
        for (hkShapeKey key = container.getFirstKey(); key != (hkShapeKey)-1; key = container.getNextKey(key)) {
            const hkShape* childShape = container.getChildShape(key, shapeBuffer);
            hkBool hit = childShape->castRay(input, results);
            if (hit) bestKey = key;
        }
    } else {
        for (hkShapeKey key = container.getFirstKey(); key != (hkShapeKey)-1; key = container.getNextKey(key)) {
            if (input.m_rayShapeCollectionFilter->isCollisionEnabled(input, *self, container, key)) {
                const hkShape* childShape = container.getChildShape(key, shapeBuffer);
                hkBool hit = childShape->castRay(input, results);
                if (hit) bestKey = key;
            }
        }
    }
    results.changeLevel(-1);
    if (bestKey != (hkShapeKey)-1) results.setKey(bestKey);
    TimerBegin("Et");
    hkBool r; r.m_bool = bestKey != (hkShapeKey)-1;
    return r;
}
