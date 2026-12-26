// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Tests without an agent if a sphere touches a box, and reports it to a collector.
// NAME: hkSphereBoxAgent_staticGetPenetrations
#include <math.h>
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
    union {
        struct { float x, y, z, w; };
        float v[4];
    };
    void setTransformedInversePos(const Transform&, const Vec4&); // 00b3c030
    __forceinline void setAbs(const Vec4& p) {
        x = fabsf(p.x); y = fabsf(p.y); z = fabsf(p.z); w = fabsf(p.w);
    }
    __forceinline void setAbsT(const Vec4& p, float& t) {
        t = (float)::fabs((double)p.x); x = t; _ReadWriteBarrier(); t = (float)::fabs((double)p.y); y = t; _ReadWriteBarrier(); t = (float)::fabs((double)p.z); z = t; _ReadWriteBarrier(); w = fabsf(p.w);
    }
    __forceinline void setMin(const Vec4& p, const Vec4& q) {
        x = p.x < q.x ? p.x : q.x;
        y = p.y < q.y ? p.y : q.y;
        z = p.z < q.z ? p.z : q.z;
        w = p.w < q.w ? p.w : q.w;
    }
    static __forceinline void flipSign(float& f, const float& sign) {
        *(unsigned*)&f ^= *(const unsigned*)&sign & 0x80000000;
    }
    __forceinline void flipSign3(const Vec4& sign) {
        flipSign(x, sign.x); flipSign(y, sign.y); flipSign(z, sign.z);
    }
    __forceinline void setTransformedPos(const Transform& t, const Vec4& b);
    __forceinline void setSub(const Vec4& p, const Vec4& q) {
        x = p.x - q.x; y = p.y - q.y; z = p.z - q.z; w = p.w - q.w;
    }
    __forceinline float lengthSquared3() const { return x*x + y*y + z*z; }
};

struct Transform {
    Vec4 axis[3], translation;
};
__forceinline void Vec4::setTransformedPos(const Transform& t, const Vec4& b) {
    float b0 = b.x, b1 = b.y, b2 = b.z;
    x = t.axis[0].x * b0 + t.axis[1].x * b1 + t.axis[2].x * b2 + t.translation.x;
    y = t.axis[0].y * b0 + t.axis[1].y * b1 + t.axis[2].y * b2 + t.translation.y;
    z = t.axis[0].z * b0 + t.axis[1].z * b1 + t.axis[2].z * b2 + t.translation.z;
    w = t.axis[0].w * b0 + t.axis[1].w * b1 + t.axis[2].w * b2 + t.translation.w;
}
struct Shape { int header[4]; float radius; float getRadius() const { return radius; } };
struct Box : Shape { Vec4 halfExtents; };
struct Body { const Shape* shape; int key; const Transform* transform; };
struct Input { int filter; float tolerance; };

struct hkCdBodyPairCollector {
    virtual ~hkCdBodyPairCollector();
    virtual void addCdBodyPair(const Body&, const Body&) = 0;
};
struct hkSphereBoxAgent {
    static void staticGetPenetrations(const Body&, const Body&, const Input&, hkCdBodyPairCollector&);
};

// FUNCTION: 00a7c300
void hkSphereBoxAgent::staticGetPenetrations(const Body& a, const Body& b,
                                             const Input& input, hkCdBodyPairCollector& collector) {
    union { unsigned lo; float f; } u;
    if (0) ExtUse(&u.lo);
    TIMER_MARK("TtSphereBox", u.lo);
    const Shape* sphere = a.shape;
    const Box* box = static_cast<const Box*>(b.shape);
    const Vec4& posA = a.transform->translation;
    Vec4 posLocalB;
    posLocalB.setTransformedInversePos(*b.transform, posA);
    Vec4 clipped;
    clipped.setAbsT(posLocalB, u.f);
    clipped.setMin(clipped, box->halfExtents);
    clipped.flipSign3(posLocalB);
    Vec4 posB;
    posB.setTransformedPos(*b.transform, clipped);
    Vec4 vec;
    vec.setSub(posB, posA);
    float radiusSum = box->getRadius() + sphere->getRadius();
    if (vec.lengthSquared3() < radiusSum * radiusSum) {
        collector.addCdBodyPair(a, b);
    }
    TIMER_MARK("Et", u.lo);
}
