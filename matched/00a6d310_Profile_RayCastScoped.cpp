// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// DOES: [Physics] Probably: sends rays through a fast object search structure and reports hits to a collector.
// NAME: hkWorldRayCaster_castRayFixedStart
// Havok: ray cast setup with TtRayCastFSP timer marks; fills this, builds a 0x20 input and calls shape vf 0x40.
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

struct Vec4 {
    float x, y, z, w;
    Vec4& operator=(const Vec4& o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; }
};

struct RayInput {
    Vec4 from;
    Vec4 to;
    bool flag;
};

__declspec(align(16)) struct ShapeRayInput {
    Vec4 from;
    int filterInfo;
    const Vec4* to;
    int size;
    int user;
};

struct Collector;
struct Shape {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
    virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
    virtual void castRay(const ShapeRayInput& in, Collector* c, int z);   // 0x40
};

struct BA { int d[4]; };
struct B10 { int d; };
struct B14 { int d; };
struct Obj : BA, B10, B14 {};

struct Collector {
    int vt;
    const RayInput* input;  // +4
    B14* body;             // +8
    int user;               // +c
    int user2;              // +10
    char pad14[0x30];
    B10* body10;           // +44
    void Setup(Shape* shape, const RayInput* in, int filter, Obj* obj, int user5, int user6, int user7);
};

// FUNCTION: 00a6d310
void Collector::Setup(Shape* shape, const RayInput* in, int filter, Obj* obj, int user5, int user6, int user7)
{
    TimerBegin("TtRayCastFSP");
    input = in;
    body = obj;
    user = user6;
    user2 = user7;
    if (in->flag) {
        body10 = obj;
    } else {
        body10 = 0;
    }
    ShapeRayInput r;
    r.from = in->from;
    r.user = user5;
    r.to = &in->to;
    r.filterInfo = filter;
    r.size = 0x30;
    shape->castRay(r, this, 0);
    TimerBegin("Et");
}
