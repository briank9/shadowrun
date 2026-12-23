// STATUS: MATCH
// FLAGS: /O2 /Gy
// NAME: hkSphereTriangleAgent::staticGetPenetrations
// DOES: [Physics] Reports the pair to the collector when a sphere touches a triangle.
#include <intrin.h>
#pragma intrinsic(__rdtsc, _ReadWriteBarrier)
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern unsigned long g_tlsMonitorStream;

void ExtUse(unsigned*); // never called: only marks the timer stamp as address-taken
struct TimerCommand {
    const char* name;
    unsigned time;
    int pad;
};
struct MonitorStream {
    int pad0;
    char* cur;
    int pad8;
    char* end;
    static __forceinline MonitorStream& getInstance() { return *(MonitorStream*)TlsGetValue(g_tlsMonitorStream); }
};
#define TIMER_MARK(label, ticks) do {                                     \
    MonitorStream& stream = MonitorStream::getInstance();                 \
    TimerCommand* cmd = (TimerCommand*)stream.cur;                        \
    if (cmd < (TimerCommand*)stream.end) {                                \
        cmd->name = (label);                                              \
        _ReadWriteBarrier();                                              \
        (ticks) = (unsigned)__rdtsc();                                    \
        _ReadWriteBarrier();                                              \
        cmd->time = (ticks);                                              \
        stream.cur = (char*)(cmd + 1);                                    \
    }                                                                     \
} while (0)

struct Transform;
struct __declspec(align(16)) Vec4 {
    float x, y, z, w;
    __forceinline void setTransformedInversePos(const Transform& t, const Vec4& v, float& v1);
};
struct Transform { Vec4 axis[3], translation; };
__forceinline void Vec4::setTransformedInversePos(const Transform& t, const Vec4& v, float& v1) {
    float v0 = v.x - t.translation.x;
    v1 = v.y - t.translation.y;
    float v2 = v.z - t.translation.z;
    x = t.axis[0].x * v0 + t.axis[0].y * v1 + t.axis[0].z * v2;
    y = t.axis[1].x * v0 + t.axis[1].y * v1 + t.axis[1].z * v2;
    z = t.axis[2].x * v0 + t.axis[2].y * v1 + t.axis[2].z * v2;
    w = 0.0f;
}
struct Shape { int header[4]; float radius; float getRadius() const { return radius; } };
struct Triangle : Shape { Vec4 vertices[3]; };                // vertices at +0x20
struct Body { const Shape* shape; int key; const Transform* transform; };
struct Input { int filter; float tolerance; };
struct PointTriangleCache { Vec4 data; };
struct PointTriangleResult { Vec4 hitDirection; float distance; };

struct hkCdBodyPairCollector {
    virtual ~hkCdBodyPairCollector();
    virtual void addCdBodyPair(const Body&, const Body&) = 0;
};
void setupPointTriangleCache(const Vec4* triangle, PointTriangleCache& cache);          // 0xaf9020
void pointTriangleDistance(const Vec4& pos, const Vec4* triangle, const PointTriangleCache& cache, PointTriangleResult& result);   // 0xaf95f0

struct hkSphereTriangleAgent {
    static void staticGetPenetrations(const Body&, const Body&, const Input&, hkCdBodyPairCollector&);
};

// FUNCTION: 00a7de30
void hkSphereTriangleAgent::staticGetPenetrations(const Body& a, const Body& b,
                                                  const Input& input, hkCdBodyPairCollector& collector) {
    union { unsigned stamp; float f; } u;
    if (0) ExtUse(&u.stamp);
    TIMER_MARK("TtSphereTri", u.stamp);
    const Shape* sphere = a.shape;
    const Triangle* tri = static_cast<const Triangle*>(b.shape);
    PointTriangleCache cache;
    setupPointTriangleCache(tri->vertices, cache);
    Vec4 local;
    local.setTransformedInversePos(*b.transform, a.transform->translation, u.f);
    PointTriangleResult result;
    pointTriangleDistance(local, tri->vertices, cache, result);
    float sum = tri->getRadius() + sphere->getRadius();
    if (result.distance < sum) {
        collector.addCdBodyPair(a, b);
    }
    TIMER_MARK("Et", u.stamp);
}
