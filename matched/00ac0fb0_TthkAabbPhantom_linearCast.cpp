// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Moves a shape along a line against all bodies near the box phantom and reports hits to a collector.
// NAME: hkAabbPhantom_linearCast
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
__forceinline void TM_R(const char* n, unsigned& lo) {
    MonitorStream& s = MonitorStream::getInstance();
    TimerCommand* h = (TimerCommand*)s.cur;
    if (h < (TimerCommand*)s.end) {
        h->name = n;
        _ReadWriteBarrier(); *(volatile unsigned*)&lo = (unsigned)__rdtsc(); h->time = *(volatile unsigned*)&lo;
        s.cur = (char*)(h + 1);
    }
}

#include <math.h>
#include <float.h>

struct hkBool {
    char value;
    operator bool() const { return value != 0; }
};
struct __declspec(align(16)) Vector {
    float x, y, z, w;
    void setSub4(const Vector& a, const Vector& b) {
        x = a.x - b.x;
        y = a.y - b.y;
        z = a.z - b.z;
        w = a.w - b.w;
    }
    void set(const Vector& v) {
        x = v.x;
        y = v.y;
        z = v.z;
        w = v.w;
    }
    float length3() const { return sqrtf(x*x + y*y + z*z); }
};
struct Transform {
    Vector axes[3];
    Vector position;
};
struct Shape { char pad[12]; int type; };
struct Collidable {
    const Shape* shape;
    unsigned key;
    const Transform* transform;
};
struct LinearCastInput {
    Vector to;
    float maxExtraPenetration;
    float startPointTolerance;
};
struct Query {
    unsigned first;
    float tolerance;
    unsigned values[3];
};
struct CollisionInput {
    Query query;
    char pad[0x38 - 20];
    void* config;
};
struct CastInput {
    Query query;
    Vector path;
    float maxExtraPenetration;
    float length;
    void* config;
    CastInput() : maxExtraPenetration(FLT_EPSILON) {}
    void setPath(const Vector& v) {
        path.set(v);
        length = path.length3();
    }
};
struct Collector;
typedef void (*CastFunc)(const Collidable&, const Collidable&, const CastInput&, Collector&, Collector*);
struct Agent {
    CastFunc cast;
    char pad[16];
};
struct Dispatcher {
    char pad[0x194];
    unsigned char table[32][32];
    char pad594[0x9a0 - 0x594];
    Agent agents[256];
};
struct Filter {
    virtual void v0();
    virtual hkBool enabled(const Collidable&, const Collidable&) const;
};
struct FilterOwner {
    char pad[8];
    Filter filter;
};
struct World {
    char pad[0x68];
    CollisionInput* input;
    FilterOwner* filter;
    Dispatcher* dispatcher;
};
struct TthkAabbPhantom {
    char pad[8];
    World* world;
    char padC[0x90 - 12];
    Collidable** overlaps;
    int count;
    void linearCast(const Collidable*, const LinearCastInput&, Collector&, Collector*) const;
};

// FUNCTION: 00ac0fb0
void TthkAabbPhantom::linearCast(const Collidable* body, const LinearCastInput& input,
    Collector& collector, Collector* startCollector) const
{
    // one slot shared by both timer rdtsc temps and the loop index (original slot packing)
    union { unsigned lo; int i; } u;
    TM_R("TthkAabbPhantom::linearCast", u.lo);
    Vector path;
    path.setSub4(input.to, body->transform->position);
    CastInput cast;
    const CollisionInput& base = *world->input;
    cast.query = base.query;
    cast.config = base.config;
    cast.setPath(path);
    cast.query.tolerance = input.startPointTolerance;
    cast.maxExtraPenetration = input.maxExtraPenetration;
    Dispatcher* dispatcher = world->dispatcher;
    const FilterOwner& filterOwner = *world->filter;
    int size = count;
    for (u.i = 0; u.i < size; ++u.i) {
        Collidable* other = overlaps[u.i];
        bool enabled = filterOwner.filter.enabled(*body, *other);
        if (other->shape && enabled && other != body) {
            unsigned index = dispatcher->table[body->shape->type][other->shape->type];
            dispatcher->agents[index].cast(*body, *other, cast, collector, startCollector);
        }
    }
    TM_R("Et", u.lo);
}
