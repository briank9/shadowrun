// STATUS: 99.6% (child shape at +0x18) verbatim Havok FPU _setTransformedInversePos (t(r,c) via hkTransform::operator()); only the 2nd timer rdtsc volatile slot differs ([esp+0x1c] vs [esp+0x14])
// FUNCTION: 00a69530
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy

#include <intrin.h>

extern "C" {
    __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
    unsigned long g_tlsIndex;
}

typedef float hkReal;

struct hkBool {
    char m_bool;
};

__declspec(align(16)) struct hkVector4 {
    hkReal x, y, z, w;
    inline hkReal& operator()(int i) { return (&x)[i]; }
    inline const hkReal& operator()(int i) const { return (&x)[i]; }

    void setRotatedDir(const struct hkRotation& r, const hkVector4& v);

    __forceinline void _setTransformedInversePos(const struct hkTransform& t, const hkVector4& v);
};

struct hkRotation {
    hkVector4 m_col0;
    hkVector4 m_col1;
    hkVector4 m_col2;

    __forceinline hkReal operator()(int r, int c) const {
        return (&(&m_col0)[c].x)[r];
    }
};

struct hkTransform {
    hkRotation m_rotation;
    hkVector4 m_translation;
    inline const hkReal& operator()(int r, int c) const { return (&(&m_rotation.m_col0)[c].x)[r]; }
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

    __forceinline void timerBegin(const char* name) {
        if (m_end < m_capacity) {
            TimerEntry* e = (TimerEntry*)m_end;
            e->name = name;
            _ReadWriteBarrier();
            volatile unsigned int t = (unsigned int)__rdtsc();
            e->time = t;
            m_end = (char*)(e + 1);
        }
    }

    __forceinline void timerEnd() {
        if (m_end < m_capacity) {
            TimerEntry* e = (TimerEntry*)m_end;
            e->name = "Et";
            _ReadWriteBarrier();
            volatile unsigned int t = (unsigned int)__rdtsc();
            e->time = t;
            m_end = (char*)(e + 1);
        }
    }
};

struct hkpConvexTransformShape {
    char pad00[0x18];
    const hkpShape* m_childShape;
    char pad1c[0x4];
    hkTransform m_transform;

    hkBool castRay(const hkpShapeRayCastInput& input, hkpShapeRayCastOutput& results) const;
};

hkBool hkpConvexTransformShape::castRay(const hkpShapeRayCastInput& input, hkpShapeRayCastOutput& results) const {
    hkMonitorStream::getInstance().timerBegin("TtConvexTrans");
    hkpShapeRayCastInput childInput = input;
    childInput.m_from._setTransformedInversePos(m_transform, input.m_from);
    childInput.m_to._setTransformedInversePos(m_transform, input.m_to);

    results.m_shapeKeyIndex++;
    hkBool hit = m_childShape->castRay(childInput, results);
    results.m_shapeKeyIndex--;

    if (hit.m_bool) {
        hkVector4 tmp = results.m_normal;
        results.m_normal.setRotatedDir(m_transform.m_rotation, tmp);
        results.m_shapeKeys[results.m_shapeKeyIndex] = 0;
    }

    hkMonitorStream::getInstance().timerEnd();
    return hit;
}
