// STATUS: MATCH
// FUNCTION: 00a69530
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy
// DOES: [Physics] Brings a ray into the space of the child shape, tests it there and turns the hit normal back.
// NAME: hkConvexTransformShape_castRay

#include <intrin.h>

extern "C" {
    __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
    unsigned long g_tlsIndex;
}

typedef float hkReal;

struct hkBool {
    char m_bool;
};

struct hkRotation;
struct hkTransform;

__declspec(align(16)) struct hkVector4 {
    hkReal x, y, z, w;

    hkReal& operator()(int i) { return (&x)[i]; }
    const hkReal& operator()(int i) const { return (&x)[i]; }

    void setRotatedDir(const hkRotation& r, const hkVector4& v);

    __forceinline void _setTransformedInversePos(const hkTransform& t, const hkVector4& v);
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
    const hkRotation& getRotation() const { return m_rotation; }
};

__forceinline void hkVector4::_setTransformedInversePos(const hkTransform& t, const hkVector4& v) {
    hkReal v0 = v(0) - t(0,3);
    hkReal v1 = v(1) - t(1,3);
    hkReal v2 = v(2) - t(2,3);

    hkVector4& d = *this;
    d(0) = t(0,0)*v0 + t(1,0)*v1 + t(2,0)*v2;
    d(1) = t(0,1)*v0 + t(1,1)*v1 + t(2,1)*v2;
    d(2) = t(0,2)*v0 + t(1,2)*v1 + t(2,2)*v2;
    d(3) = 0.0f;
}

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

struct hkpShapeRayCastOutput {
    hkVector4 m_normal;
    char m_pad[0x10];
    unsigned int m_shapeKeys[8];
    int m_shapeKeyIndex;

    void changeLevel(int delta) { m_shapeKeyIndex += delta; }
    void setKey(unsigned int key) { m_shapeKeys[m_shapeKeyIndex] = key; }
};

struct hkpShape {
    virtual void vf00();
    virtual void vf01();
    virtual void vf02();
    virtual void vf03();
    virtual void vf04();
    virtual void vf05();
    virtual void vf06();
    virtual hkBool castRay(const hkpShapeRayCastInput& input, hkpShapeRayCastOutput& results) const;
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

struct hkpConvexTransformShape {
    char pad00[0x18];
    const hkpShape* m_childShape;
    char pad1c[0x4];
    hkTransform m_transform;

    const hkTransform& getTransform() const { return m_transform; }
    const hkpShape* getChildShape() const { return m_childShape; }

    hkBool castRay(const hkpShapeRayCastInput& input, hkpShapeRayCastOutput& results) const;
};

hkBool hkpConvexTransformShape::castRay(const hkpShapeRayCastInput& input, hkpShapeRayCastOutput& results) const {
    struct Frame {
        union { unsigned lo1; unsigned lo2; hkReal a1; hkReal b2; } s14;
    } f;
    hkMonitorStream::getInstance().timerBegin("TtrcConvTransl", f.s14.lo1);
    hkpShapeRayCastInput subInput = input;
    { hkReal a0, a1, a2; setTIP(subInput.m_from, getTransform(), input.m_from, a0, f.s14.a1, a2); }
    { hkReal b0, b1, b2; setTIP(subInput.m_to, getTransform(), input.m_to, b0, b1, f.s14.b2); }

    results.changeLevel(1);
    hkBool hit = getChildShape()->castRay(subInput, results);
    results.changeLevel(-1);

    if (hit.m_bool) {
        hkVector4 tmp = results.m_normal;
        results.m_normal.setRotatedDir(getTransform().getRotation(), tmp);
        results.setKey(0);
    }

    hkMonitorStream::getInstance().timerEnd(f.s14.lo2);
    return hit;
}
