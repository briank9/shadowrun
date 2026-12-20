// STATUS: 99.1% Stack slots differ for the absolute center and final timer stamp.
// FLAGS: /O2 /Gy
#include <math.h>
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
__forceinline void timerMark(const char* n) {
    MonitorStream& s = MonitorStream::getInstance();
    TimerCommand* h = (TimerCommand*)s.cur;
    if (h < (TimerCommand*)s.end) {
        h->name = n;
        h->setTime();
        s.cur = (char*)(h + 1);
    }
}

struct Transform;
struct __declspec(align(16)) Vec4 {
    union {
        struct { float x, y, z, w; };
        float v[4];
    };
    float& operator[](int i) { return v[i]; }
    void setTransformedInversePos(const Transform&, const Vec4&); // 00b3c030
    __forceinline void setAbs(const Vec4& p) {
        x = fabsf(p.x); y = fabsf(p.y); z = fabsf(p.z); w = fabsf(p.w);
    }
    __forceinline void setMin(const Vec4& p, const Vec4& q) {
        x = p.x < q.x ? p.x : q.x;
        y = p.y < q.y ? p.y : q.y;
        z = p.z < q.z ? p.z : q.z;
        w = p.w < q.w ? p.w : q.w;
    }
    __forceinline void setSub(const Vec4& p, const Vec4& q) {
        x = p.x - q.x; y = p.y - q.y; z = p.z - q.z; w = p.w - q.w;
    }
    __forceinline int lessZero() const {
        return (x < 0.0f ? 8 : 0) | (y < 0.0f ? 4 : 0) | (z < 0.0f ? 2 : 0) | (w < 0.0f ? 1 : 0);
    }
    __forceinline void mul3(float s) { x *= s; y *= s; z *= s; }
    __forceinline float normalize3() {
        float len = sqrtf(x*x + y*y + z*z);
        mul3(1.0f / len);
        return len;
    }
    static __forceinline void flipSign(float& f, const float& sign) {
        *(unsigned*)&f ^= *(const unsigned*)&sign & 0x80000000;
    }
    __forceinline void flipSign3(const Vec4& sign) {
        flipSign(x, sign.x); flipSign(y, sign.y); flipSign(z, sign.z);
    }
    __forceinline void negate3() { x = -x; y = -y; z = -z; }
    __forceinline void negate4() { x = -x; y = -y; z = -z; w = -w; }
    __forceinline void setXYZ(const Vec4& v) { x = v.x; y = v.y; z = v.z; }
    __forceinline void setAddMul(const Vec4& a, float s, const Vec4& b) {
        x = a.x + s*b.x; y = a.y + s*b.y; z = a.z + s*b.z; w = a.w + s*b.w;
    }
};

struct Transform {
    Vec4 axis[3], translation;
    __forceinline void rotate(const Vec4& v, Vec4& out) const {
        const Vec4& a = axis[0];
        const Vec4& b = axis[1];
        const Vec4& c = axis[2];
        out.x = a.x * v.x + b.x * v.y + c.x * v.z;
        out.y = a.y * v.x + b.y * v.y + c.y * v.z;
        out.z = a.z * v.x + b.z * v.y + c.z * v.z;
        out.w = 0.0f;
    }
};
struct Shape { int header[4]; float radius; };
struct Box : Shape { Vec4 halfExtents; };
struct Body { const Shape* shape; int key; const Transform* transform; };
struct Input { int filter; float tolerance; };
struct Contact { Vec4 position, normal; };

struct hkCdPoint {
    Contact contact;
    const Body& bodyA;
    const Body& bodyB;
    hkCdPoint(const Body& a, const Body& b) : bodyA(a), bodyB(b) {}
};
struct hkCdPointCollector {
    virtual ~hkCdPointCollector();
    virtual void addCdPoint(const hkCdPoint&) = 0;
};
struct hkSphereBoxAgent {
    void getClosestPoints(const Body&, const Body&, const Input&, hkCdPointCollector&);
};

// Inlined sphere/box contact calculation, also present at 00a7d590.
static __forceinline bool getClosestPoint(const Body& a, const Body& b, const Input& input, Contact& out) {
    const Vec4& center = a.transform->translation;
    Vec4 local, nearest, delta;
    // Use the pending normal for the absolute coordinates until a face is chosen.
    // Its unused fourth lane starts at zero here. The original leaves it unspecified
    // on the inside path until it stores the signed distance.
    Vec4& absPos = out.normal;
    local.setTransformedInversePos(*b.transform, center);
    const Box* box = static_cast<const Box*>(b.shape);
    const Shape* sphere = a.shape;
    const Vec4& extent = box->halfExtents;
    // Reflect into the positive octant and clamp the center to the box.
    absPos.setAbs(local);
    nearest.setMin(absPos, extent);
    delta.setSub(nearest, absPos);
    float distance;
    if (delta.lessZero() & 14) {
        float length = delta.normalize3();
        distance = length - (box->radius + sphere->radius);
        if (distance > input.tolerance) {
            return false;
        }
        delta.flipSign3(local);
        delta.negate3();
        b.transform->rotate(delta, out.normal);
    } else {
        // Inside the box, choose the closest face. Equal distances favor the later axis.
        float dx = absPos.x - extent.x;
        float dy = absPos.y - extent.y;
        float dz = absPos.z - extent.z;
        int axis;
        if (dx > dy) {
            if (dx > dz) {
                axis = 0;
                out.normal.setXYZ(b.transform->axis[0]);
                distance = dx;
            } else {
                axis = 2;
                out.normal.setXYZ(b.transform->axis[2]);
                distance = dz;
            }
        } else {
            if (dy > dz) {
                axis = 1;
                out.normal.setXYZ(b.transform->axis[1]);
                distance = dy;
            } else {
                axis = 2;
                out.normal.setXYZ(b.transform->axis[2]);
                distance = dz;
            }
        }
        if (local[axis] < 0.0f) out.normal.negate4();
        distance = distance - box->radius - sphere->radius;
    }
    out.position.setAddMul(center, -distance - sphere->radius, out.normal);
    out.normal.w = distance;
    return true;
}

// FUNCTION: 00a7c9e0
void hkSphereBoxAgent::getClosestPoints(const Body& a, const Body& b,
                                        const Input& input, hkCdPointCollector& collector) {
    timerMark("TtSphereBox");
    hkCdPoint event(a, b);
    if (getClosestPoint(a, b, input, event.contact)) {
        collector.addCdPoint(event);
    }
    timerMark("Et");
}
