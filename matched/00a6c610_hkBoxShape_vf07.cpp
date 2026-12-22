// STATUS: 99.4% Only the timer stamp slots differ (first stamp should share exit's slot, exit stamps the side slot).
// FLAGS: /O2 /Gy /GS-
#include <intrin.h>
#pragma intrinsic(__rdtsc, _ReadWriteBarrier)

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern unsigned long g_tlsMonitorStream;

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

// The extra compiler barrier keeps the in-loop miss timer separate from the early exit.
#define TIMER_MARK(label, ticks, fence) do {                              \
    MonitorStream& stream = MonitorStream::getInstance();                 \
    TimerCommand* cmd = (TimerCommand*)stream.cur;                        \
    if (cmd < (TimerCommand*)stream.end) {                                \
        cmd->name = (label);                                              \
        _ReadWriteBarrier();                                              \
        (ticks) = (unsigned)__rdtsc();                                    \
        if (fence) _ReadWriteBarrier();                                   \
        cmd->time = (ticks);                                              \
        stream.cur = (char*)(cmd + 1);                                    \
    }                                                                     \
} while (0)

struct hkBool {
    char value;
    hkBool(bool b) : value(b) {}
};

struct __declspec(align(16)) hkVector4 {
    float data[4];

    float& operator()(int i) { return data[i]; }
    void setAll(float a) { data[0] = data[1] = data[2] = data[3] = a; }
    void setZero4() { data[0] = data[1] = data[2] = data[3] = 0.0f; }
    void setNeg4(const hkVector4& v) {
        data[0] = -v.data[0]; data[1] = -v.data[1];
        data[2] = -v.data[2]; data[3] = -v.data[3];
    }
    void setAdd4(const hkVector4& a, const hkVector4& b) {
        data[0] = a.data[0] + b.data[0]; data[1] = a.data[1] + b.data[1];
        data[2] = a.data[2] + b.data[2]; data[3] = a.data[3] + b.data[3];
    }
    hkVector4& operator=(const hkVector4& v) {
        data[0] = v.data[0]; data[1] = v.data[1]; data[2] = v.data[2]; data[3] = v.data[3];
        return *this;
    }
    __forceinline int greaterEqual(const float* v) const {
        return (v[0] <= data[0] ? 8 : 0) | (v[1] <= data[1] ? 4 : 0) |
               (v[2] <= data[2] ? 2 : 0) | (v[3] <= data[3] ? 1 : 0);
    }
    __forceinline int lessEqual(const float* v) const {
        return (data[0] <= v[0] ? 8 : 0) | (data[1] <= v[1] ? 4 : 0) |
               (data[2] <= v[2] ? 2 : 0) | (data[3] <= v[3] ? 1 : 0);
    }
};

extern const hkVector4 g_one;            // 00fcdbf0
extern const volatile hkVector4 g_negX;  // 00fcdc00

struct RayInput {
    float coordinates[8]; // from.xyzw followed by to.xyzw
};
struct RayOutput {
    hkVector4 normal;
    float hitFraction;
    int pad14[3];
    unsigned shapeKeys[8];
    int level;
};

struct hkBoxShape {
    int pad0[4];
    float radius;
    hkVector4 halfExtents;
    float getRadius() const { return radius; }
    hkBool castRay(const RayInput& ray, RayOutput& out) const;
};

// FUNCTION: 00a6c610
hkBool hkBoxShape::castRay(const RayInput& ray, RayOutput& out) const {
    volatile unsigned stamp;
    TIMER_MARK("TtrcBox", stamp, false);

    struct { hkVector4 lo, hi; } box;
    int fromHi, fromLo, toHi, toLo;
    box.hi.setAll(getRadius());
    box.hi.setAdd4(box.hi, halfExtents);
    box.lo.setNeg4(box.hi);

    fromHi = box.hi.lessEqual(ray.coordinates) & 14;
    fromLo = box.lo.greaterEqual(ray.coordinates) & 14;
    toHi = box.hi.lessEqual(ray.coordinates + 4) & 14;
    toLo = box.lo.greaterEqual(ray.coordinates + 4) & 14;

    // A common outside plane excludes the segment. An inside origin has no entry.
    if ((fromHi & toHi) || (fromLo & toLo) || !(fromHi | fromLo)) {
        TIMER_MARK("Et", stamp, false);
        return false;
    }

    float enter = 0.0f;
    float exit = out.hitFraction;
    const int mask[3] = { 8, 4, 2 };
    int from = fromHi;
    int both = fromHi | toHi;
    float sign = g_one.data[0];
    // Walk the positive faces first, then reflect the ray for the negative faces.
    int side = 1;
    do {
        for (int i = 2, j = 0; i >= 0; --i, ++j) {
            if (both & mask[i]) {
                const float* start = ray.coordinates + 2 - j;
                float plane = box.lo(i);
                float d0 = plane + sign * start[0];
                float d1 = plane + sign * start[4];
                float fraction = d0 / (d0 - d1);
                if (from & mask[i]) {
                    if (fraction >= enter) {
                        enter = fraction;
                        // After the mask tests we can reuse the upper bound for the normal.
                        box.hi.setZero4();
                        box.hi(i) = sign;
                    }
                } else if (!(fraction > exit)) {
                    exit = fraction;
                }
                if (exit < enter) {
                    TIMER_MARK("Et", stamp, true);
                    return false;
                }
            }
        }
        both = fromLo | toLo;
        from = fromLo;
        sign = g_negX.data[0];
    } while (--side >= 0);

    out.normal = box.hi;
    out.hitFraction = enter;
    out.shapeKeys[out.level] = 0xffffffff;
    TIMER_MARK("Et", stamp, false);
    return true;
}
