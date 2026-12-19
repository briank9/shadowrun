// FUNCTION: 00a776c0
// FLAGS: /O2 /Gy /GS-

#include <intrin.h>

extern "C" {
    __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
    unsigned long g_tlsSlot_a776c0;
}

struct TimerEntry_a776c0 {
    const char* name;
    unsigned int time;
    unsigned int pad;
};

struct TimerStream_a776c0 {
    int pad0;
    TimerEntry_a776c0* cur;
    int pad8;
    TimerEntry_a776c0* end;
};

struct hkVec4_a776c0 {
    float x, y, z, w;
};

struct hkTransform_a776c0 {
    hkVec4_a776c0 r0, r1, r2, r3;
};

struct hkShapeA_a776c0 {
    char pad0[0x10];
    int m_numSpheres;
    char pad14[0xc];
    hkVec4_a776c0 m_spheres[1];
};

struct hkShapeB_a776c0 {
    char pad0[0x20];
    hkVec4_a776c0 m_verts[2];
};

struct hkBodyA_a776c0 {
    hkShapeA_a776c0* m_shape;
    int pad4;
    hkTransform_a776c0* m_transform;
};

struct hkBodyB_a776c0 {
    hkShapeB_a776c0* m_shape;
    int pad4;
    hkTransform_a776c0* m_transform;
};

struct hkProcessInput_a776c0 {
    int pad0;
    float m_tolerance;
};

struct hkCdPoint_a776c0 {
    hkVec4_a776c0 m_contactPos;
    hkVec4_a776c0 m_normal;
    float m_distance;
    const hkBodyA_a776c0* m_bodyA;
    const hkBodyB_a776c0* m_bodyB;
};

struct hkCdPointCollector_a776c0 {
    virtual void vf00();
    virtual void addCdPoint(const hkCdPoint_a776c0& point);
};

void __cdecl hkQuery_00af95f0(const hkVec4_a776c0* sphere, const hkVec4_a776c0* verts, const hkVec4_a776c0* triNormal, hkCdPoint_a776c0* out);

static __forceinline void transformPos(const hkTransform_a776c0& t, const hkVec4_a776c0& p, hkVec4_a776c0& out) {
    out.x = t.r0.x * p.x + t.r1.x * p.y + t.r2.x * p.z + t.r3.x;
    out.y = t.r0.y * p.x + t.r1.y * p.y + t.r2.y * p.z + t.r3.y;
    out.z = t.r0.z * p.x + t.r1.z * p.y + t.r2.z * p.z + t.r3.z;
    out.w = p.w;
}

struct hkMultiSphereTriangleAgent {
    void vf03(const hkBodyA_a776c0& bodyA, const hkBodyB_a776c0& bodyB, const hkProcessInput_a776c0& input, hkCdPointCollector_a776c0& collector);
};

void hkMultiSphereTriangleAgent::vf03(const hkBodyA_a776c0& bodyA, const hkBodyB_a776c0& bodyB, const hkProcessInput_a776c0& input, hkCdPointCollector_a776c0& collector) {
    TimerStream_a776c0* ts = (TimerStream_a776c0*)TlsGetValue(g_tlsSlot_a776c0);
    if (ts->cur < ts->end) {
        ts->cur->name = "start";
        _ReadWriteBarrier();
        volatile unsigned int t = (unsigned int)__rdtsc();
        ts->cur->time = t;
        ts->cur++;
    }

    hkTransform_a776c0 tb = *bodyB.m_transform;
    hkVec4_a776c0 wb[2];
    for (int i = 1; i >= 0; --i) {
        transformPos(tb, bodyB.m_shape->m_verts[i], wb[i]);
    }

    hkTransform_a776c0 ta = *bodyA.m_transform;
    int num = bodyA.m_shape->m_numSpheres;
    hkVec4_a776c0 wa[8];
    for (int i = num - 1; i >= 0; --i) {
        transformPos(ta, bodyA.m_shape->m_spheres[i], wa[i]);
    }

    hkCdPoint_a776c0 pt;
    pt.m_bodyA = &bodyA;
    pt.m_bodyB = &bodyB;
    for (int i = 0; i < num; ++i) {
        float r = bodyA.m_shape->m_spheres[i].w;
        hkQuery_00af95f0(&wa[i], wb, &pt.m_normal, &pt);
        float d = pt.m_distance - r;
        if (d < input.m_tolerance) {
            pt.m_contactPos.x += pt.m_normal.x * r;
            pt.m_contactPos.y += pt.m_normal.y * r;
            pt.m_contactPos.z += pt.m_normal.z * r;
            pt.m_contactPos.w += pt.m_normal.w * r;
            pt.m_distance = d;
            collector.addCdPoint(pt);
        }
    }

    TimerStream_a776c0* ts2 = (TimerStream_a776c0*)TlsGetValue(g_tlsSlot_a776c0);
    if (ts2->cur < ts2->end) {
        ts2->cur->name = "end";
        _ReadWriteBarrier();
        volatile unsigned int t = (unsigned int)__rdtsc();
        ts2->cur->time = t;
        ts2->cur++;
    }
}
