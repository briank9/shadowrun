// STATUS: 99.3% First timestamp stack slot and two x87 instruction sequences differ.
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
    __forceinline void setTime() {
        _ReadWriteBarrier();
        volatile unsigned lo = (unsigned)__rdtsc();
        time = lo;
    }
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
    __forceinline int lessZero() const {
        return (x < 0.0f ? 8 : 0) | (y < 0.0f ? 4 : 0) | (z < 0.0f ? 2 : 0) | (w < 0.0f ? 1 : 0);
    }
    __forceinline void mul3(float s) { x *= s; y *= s; z *= s; }
    __forceinline float normalize3() {
        float len = sqrtf(x*x + y*y + z*z);
        float inv = 1.0f / len;
        mul3(inv);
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
struct Body {
    const Shape* shape;
    int key;
    const Transform* transform;
    const Transform& getTransform() const { return *transform; }
};
struct Input {
    int filter;
    float tolerance;
    float getTolerance() const { return tolerance; }
};
struct Contact { Vec4 position, normal; };

struct ConstraintOwner;
struct ContactRecord {
    Contact point;
    unsigned id;
};
struct Output {
    ContactRecord* firstFree;
    ConstraintOwner* owner;
};
typedef unsigned short ContactId;
const ContactId INVALID_ID = 0xffff;
struct ContactMgr {
    virtual ~ContactMgr();
    virtual void v1();
    virtual ContactId addContactPoint(const Body&, const Body&, const Input&, Output&, const void*, Contact&);
    virtual void reserveContactPoints(int);
    virtual void removeContactPoint(ContactId, ConstraintOwner&);
};
struct hkSphereBoxAgent {
    virtual ~hkSphereBoxAgent();
    virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void vf05(const Body&, const Body&, const Input&, Output&);
    unsigned short memSizeAndFlags;
    short referenceCount;
    ContactMgr* mgr;
    ContactId contactId;
};

// Inlined sphere/box contact calculation, also present at 00a7d590.
static __forceinline bool getClosestPoint(const Body& a, const Body& b, const Input& input, Contact& out) {
    const Vec4& center = a.getTransform().translation;
    Vec4 local, nearest, delta;
    local.setTransformedInversePos(b.getTransform(), center);
    const Box* box = static_cast<const Box*>(b.shape);
    const Shape* sphere = a.shape;
    const Vec4& extent = box->halfExtents;
    // Reflect into the positive octant and clamp the center to the box.
    delta.setAbs(local);
    nearest.setMin(delta, extent);
    // Keep the absolute coordinates in x87 registers for the inside test
    // while reusing their stack vector for the displacement.
    double az = delta.z;
    double ay = delta.y;
    double ax = delta.x;
    delta.x = nearest.x - ax;
    delta.y = nearest.y - ay;
    delta.z = nearest.z - az;
    delta.w = nearest.w - delta.w;
    float distance;
    int mask = delta.lessZero();
    if (mask & 14) {
        float length = delta.normalize3();
        distance = length - (box->radius + sphere->radius);
        if (distance > input.getTolerance()) {
            return false;
        }
        delta.flipSign3(local);
        delta.negate3();
        b.getTransform().rotate(delta, out.normal);
    } else {
        // Inside the box, choose the closest face. Equal distances favor the later axis.
        float dx = ax - extent.x;
        float dy = ay - extent.y;
        float dz = az - extent.z;
        int axis;
        if (dx > dy) {
            if (dx > dz) {
                axis = 0;
                out.normal.setXYZ(b.getTransform().axis[0]);
                distance = dx;
            } else {
                axis = 2;
                out.normal.setXYZ(b.getTransform().axis[2]);
                distance = dz;
            }
        } else {
            if (dy > dz) {
                axis = 1;
                out.normal.setXYZ(b.getTransform().axis[1]);
                distance = dy;
            } else {
                axis = 2;
                out.normal.setXYZ(b.getTransform().axis[2]);
                distance = dz;
            }
        }
        if (local[axis] < 0.0f) out.normal.negate4();
        distance = distance - box->radius - sphere->radius;
    }
    const float& scale = -distance - sphere->radius;
    out.position.setAddMul(center, scale, out.normal);
    out.normal.w = distance;
    return true;
}

// processCollision. Keep a single contact ID while the sphere is within
// tolerance and commit a record only when the manager accepts the contact.
// FUNCTION: 00a7c540
void hkSphereBoxAgent::vf05(const Body& a, const Body& b, const Input& input, Output& output) {
    timerMark("TtSphereBox");
    ContactRecord* record = output.firstFree;
    if (getClosestPoint(a, b, input, record->point)) {
        if (contactId == INVALID_ID) {
            contactId = mgr->addContactPoint(a, b, input, output, 0, record->point);
        }
        if (contactId != INVALID_ID) {
            record->id = contactId;
            ++output.firstFree;
        }
    } else if (contactId != INVALID_ID) {
        mgr->removeContactPoint(contactId, *output.owner);
        contactId = INVALID_ID;
    }
    timerMark("Et");
}
