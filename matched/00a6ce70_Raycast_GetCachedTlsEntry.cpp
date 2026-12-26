// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// DOES: [Physics] Sends one ray through the world and reports hits to a collector; the caller can give a prepared start point, which makes it faster.
// NAME: hkWorldRayCaster_castRayCached
// Havok hkpWorldRayCaster::castRay: TtRayCstCached timer marks, fills this, builds hkpCastRayInput, broadphase vf 0x40.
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

__declspec(align(16)) struct CastRayInput {
    Vec4 from;
    int numCasts;
    const Vec4* toBase;
    int toStriding;
    const void* cache;
};

struct Caster;
struct BroadPhase {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
    virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
    virtual void castRay(const CastRayInput& in, Caster* c, int z);   // 0x40
};

struct BA { int d[4]; };
struct B10 { int d; };
struct B14 { int d; };
struct Filter : BA, B10, B14 {};

struct Caster {
    int vt;
    const RayInput* input;  // +4
    B14* filter;            // +8
    void* collector;        // +c
    int striding;           // +10
    char pad14[0x30];
    B10* shapeFilter;       // +44
    void castRay(BroadPhase* bp, const RayInput* in, Filter* f, const void* cache, void* coll);
};

// FUNCTION: 00a6ce70
void Caster::castRay(BroadPhase* bp, const RayInput* in, Filter* f, const void* cache, void* coll)
{
    TimerBegin("TtRayCstCached");
    input = in;
    collector = coll;
    striding = 0;
    filter = f;
    if (in->flag) {
        shapeFilter = f;
    } else {
        shapeFilter = 0;
    }
    CastRayInput r;
    r.from = in->from;
    r.numCasts = 1;
    r.toBase = &in->to;
    r.toStriding = 0x10;
    r.cache = cache;
    bp->castRay(r, this, 0);
    TimerBegin("Et");
}
