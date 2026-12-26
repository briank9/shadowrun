// STATUS: MATCH
// FUNCTION: 00a57410
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy
// DOES: [Physics] Tests whether a ray hits a moved shape and reports all hits to a collector: moves the ray into the space of the shape inside.
// NAME: hkTransformShape::castRayWithCollector

#include <intrin.h>

extern "C" {
    __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
    unsigned long g_tlsIndex;
}

typedef float hkReal;

struct hkRotation;
struct hkTransform;

__declspec(align(16)) struct hkVector4 {
    hkReal x, y, z, w;

    hkReal& operator()(int i) { return (&x)[i]; }
    const hkReal& operator()(int i) const { return (&x)[i]; }
};

struct hkRotation {
    hkVector4 m_col0;
    hkVector4 m_col1;
    hkVector4 m_col2;

    const hkVector4& getColumn(int i) const { return (&m_col0)[i]; }
    const hkReal& operator()(int r, int c) const { return getColumn(c)(r); }
};

struct hkTransform {
    hkRotation m_rotation;
    hkVector4 m_translation;

    const hkReal& operator()(int r, int c) const { return m_rotation(r, c); }
    void setMul(const hkTransform& a, const hkTransform& b); // 0x00b3cf00
};

__forceinline void setTIP(hkVector4& d, const hkTransform& t, const hkVector4& v, hkReal& v0, hkReal& v1, hkReal& v2) {
    v0 = v(0) - t(0,3);
    v1 = v(1) - t(1,3);
    v2 = v(2) - t(2,3);
    d(0) = t(0,0)*v0 + t(1,0)*v1 + t(2,0)*v2;
    d(1) = t(0,1)*v0 + t(1,1)*v1 + t(2,1)*v2;
    d(2) = t(0,2)*v0 + t(1,2)*v1 + t(2,2)*v2;
    d(3) = 0.0f;
}

struct hkpShapeRayCastInput {
    hkVector4 m_from;
    hkVector4 m_to;
    int m_pad[4];
};

struct hkpShape;
struct hkMotionState;

struct hkpCdBody {
    const hkpShape* m_shape;
    unsigned int m_shapeKey;
    const void* m_motion;
    const hkpCdBody* m_parent;

    hkpCdBody(const hkpCdBody* parent, const void* ms) : m_motion(ms), m_parent(parent) {}
    void setShape(const hkpShape* s, unsigned int key) { m_shape = s; m_shapeKey = key; }
    const hkTransform& getTransform() const { return *(const hkTransform*)m_motion; }
};

struct hkpRayHitCollector;

struct hkpShape {
    virtual void vf00();
    virtual void vf01();
    virtual void vf02();
    virtual void castRayWithCollector(const hkpShapeRayCastInput& input, const hkpCdBody& cdBody, hkpRayHitCollector& collector) const;
};

struct TimerEntry {
    const char* name;
    unsigned int time;
    unsigned int pad;
};

struct hkMonitorStream {
    char* m_start;
    char* m_end;
    char* m_pad;
    char* m_capacity;

    static __forceinline hkMonitorStream& getInstance() {
        return *(hkMonitorStream*)TlsGetValue(g_tlsIndex);
    }

    __forceinline void timerBegin(const char* name, unsigned& lo) {
        if (m_end < m_capacity) {
            TimerEntry* e = (TimerEntry*)m_end;
            e->name = name;
            _ReadWriteBarrier();
            *(volatile unsigned*)&lo = (unsigned)__rdtsc();
            e->time = *(volatile unsigned*)&lo;
            m_end = (char*)(e + 1);
        }
    }

    __forceinline void timerEnd(unsigned& lo) {
        if (m_end < m_capacity) {
            TimerEntry* e = (TimerEntry*)m_end;
            e->name = "Et";
            _ReadWriteBarrier();
            *(volatile unsigned*)&lo = (unsigned)__rdtsc();
            e->time = *(volatile unsigned*)&lo;
            m_end = (char*)(e + 1);
        }
    }
};

struct hkpTransformShape {
    virtual void vf00();
    virtual void vf01();
    virtual void vf02();
    virtual void castRayWithCollector(const hkpShapeRayCastInput& input, const hkpCdBody& cdBody, hkpRayHitCollector& collector) const;

    char pad10[0x4];
    const hkpShape* m_childShape;   // +0x14
    char pad18[0x18];
    hkTransform m_transform;        // +0x30

    const hkTransform& getTransform() const { return m_transform; }
    const hkpShape* getChildShape() const { return m_childShape; }
};

void hkpTransformShape::castRayWithCollector(const hkpShapeRayCastInput& input, const hkpCdBody& cdBody, hkpRayHitCollector& collector) const {
    struct Frame {
        union { unsigned lo1; unsigned lo2; hkReal a1; hkReal b2; } s14;
    } f;
    hkMonitorStream::getInstance().timerBegin("TtrcTransform", f.s14.lo1);
    hkpShapeRayCastInput subInput = input;
    { hkReal a0, a1, a2; setTIP(subInput.m_from, getTransform(), input.m_from, a0, f.s14.a1, a2); }
    { hkReal b0, b1, b2; setTIP(subInput.m_to, getTransform(), input.m_to, b0, b1, f.s14.b2); }

    hkTransform t;
    t.setMul(cdBody.getTransform(), m_transform);
    hkpCdBody body(&cdBody, &t);
    body.setShape(getChildShape(), 0);
    getChildShape()->castRayWithCollector(subInput, body, collector);

    hkMonitorStream::getInstance().timerEnd(f.s14.lo2);
}
