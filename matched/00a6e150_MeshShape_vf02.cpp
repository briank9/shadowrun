// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Finds how far any child of a shape collection reaches in a direction.
// NAME: hkShapeCollection_getMaximumProjection
#include <intrin.h>
#pragma intrinsic(__rdtsc, _ReadWriteBarrier)
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern unsigned long g_tlsMonitorStream;

struct TimerCommand {
    const char* name;
    unsigned time;
    int pad;
    __forceinline void setTime() { _ReadWriteBarrier(); volatile unsigned lo = (unsigned)__rdtsc(); time = lo; }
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

typedef float hkReal;
typedef unsigned hkShapeKey;
struct hkVector4 { float v[4]; };
extern const hkReal HK_REAL_MAX_NEG;

template<class T> __forceinline T max2(T a, T b) { return a > b ? a : b; }

struct hkShape {
    virtual void s0();
    virtual void s1();
    virtual hkReal getMaximumProjection(const hkVector4& d) const;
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
struct MeshShape {
    char pad_0[0x10];
    hkShapeContainer container;
    hkReal getMaximumProjection(const hkVector4& direction) const;
};

// FUNCTION: 00a6e150
hkReal MeshShape::getMaximumProjection(const hkVector4& direction) const
{
    TimerBegin("TthkShapeCollection::getMaximumProjection");
    hkReal result = HK_REAL_MAX_NEG;
    ShapeBuffer buffer;
    for (hkShapeKey key = container.getFirstKey(); key != (hkShapeKey)-1; key = container.getNextKey(key)) {
        const hkShape* child = container.getChildShape(key, buffer);
        const hkReal p = child->getMaximumProjection(direction);
        result = max2(result, p);
    }
    TimerBegin("Et");
    return result;
}
