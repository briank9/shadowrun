// STATUS: 28.6% (968/976B, full translation from disassembly)
// FUNCTION: 00a75640
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT /GS-
#include <intrin.h>
#pragma intrinsic(_ReadWriteBarrier, __rdtsc)

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern unsigned long g_tlsMonitorStream;
extern char g_monitorEndStr;

struct MonEntry { const char* name; unsigned int tsc; unsigned int pad; };
struct MonStream { unsigned int pad0; MonEntry* cur; unsigned int pad8; MonEntry* end; };

static __forceinline void monPush(const char* name) {
    MonStream* m = (MonStream*)TlsGetValue(g_tlsMonitorStream);
    MonEntry* e = m->cur;
    if (e < m->end) {
        e->name = name;
        _ReadWriteBarrier();
        volatile unsigned int t = (unsigned int)__rdtsc();
        e->tsc = t;
        m->cur = e + 1;
    }
}

struct __declspec(align(16)) hkVector4 {
    float x, y, z, w;
    __forceinline void setTransformedPos(const struct hkTransform& t, const hkVector4& v);
    __forceinline void setRotatedDir(const struct hkTransform& t, const hkVector4& v);
    __forceinline void setInterpolate3(const hkVector4& a, const hkVector4& b, float s) {
        float oms = 1.0f - s;
        x = oms * a.x + s * b.x;
        y = oms * a.y + s * b.y;
        z = oms * a.z + s * b.z;
    }
};

struct __declspec(align(16)) hkTransform {
    hkVector4 col0;
    hkVector4 col1;
    hkVector4 col2;
    hkVector4 trans;
    void setMulInverseMul(const hkTransform& a, const hkTransform& b); // 0xb3d020
};

__forceinline void hkVector4::setTransformedPos(const hkTransform& t, const hkVector4& v) {
    float vx = v.x, vy = v.y, vz = v.z;
    x = t.col0.x * vx + t.col1.x * vy + t.col2.x * vz + t.trans.x;
    y = t.col0.y * vx + t.col1.y * vy + t.col2.y * vz + t.trans.y;
    z = t.col0.z * vx + t.col1.z * vy + t.col2.z * vz + t.trans.z;
    w = 0.0f;
}

__forceinline void hkVector4::setRotatedDir(const hkTransform& t, const hkVector4& v) {
    float vx = v.x, vy = v.y, vz = v.z;
    x = t.col0.x * vx + t.col1.x * vy + t.col2.x * vz;
    y = t.col0.y * vx + t.col1.y * vy + t.col2.y * vz;
    z = t.col0.z * vx + t.col1.z * vy + t.col2.z * vz;
}

struct hkRay {
    hkVector4 from;
    hkVector4 to;
};

struct hkpMultiRayShape {
    char pad00[0x10];
    hkRay* m_rays;
    int m_numRays;
    int pad18;
    float m_rayPenetrationDistance;
};

struct hkpShapeRayCastInput {
    hkVector4 m_from;
    hkVector4 m_to;
    int pad20[4];
    hkpShapeRayCastInput() { pad20[0] = 0; pad20[1] = 0; }
};

struct hkpShapeRayCastOutput {
    hkVector4 m_normal;       // +0x00
    float m_hitFraction;      // +0x10
    int m_extraInfo;          // +0x14
    int pad18[2];             // +0x18..+0x1f
    int m_shapeKey;           // +0x20
    int pad24[3];
    int m_pad30[4];
    int m_shapeKeyIndex;      // +0x40
    hkpShapeRayCastOutput() : m_hitFraction(1.0f), m_extraInfo(-1), m_shapeKey(-1), m_shapeKeyIndex(0) {}
};

struct hkpShape {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6();
    virtual void castRay(bool* hit, const hkpShapeRayCastInput& in, hkpShapeRayCastOutput& out); // +0x1c
};

struct hkpCdBody {
    hkpShape* m_shape;
    int m_shapeKey;
    hkTransform* m_motion;
};

struct hkpRootCdPoint {
    hkVector4 m_pos;          // +0x00
    hkVector4 m_normal;       // +0x10 (dist at +0x1c)
    const hkpCdBody* m_rootCollidableA; // +0x20
    const hkpCdBody* m_rootCollidableB; // +0x24
};

struct hkpCdPointCollector {
    virtual void v0();
    virtual void addCdPoint(const hkpRootCdPoint& point); // +0x04
};

struct hkMultiRayConvexAgent { void vf03(const hkpCdBody* bodyA, const hkpCdBody* bodyB, int input, hkpCdPointCollector* collector); };
void hkMultiRayConvexAgent::vf03(const hkpCdBody* bodyA, const hkpCdBody* bodyB, int input, hkpCdPointCollector* collector) {
    monPush("TtmultiRay-cvx");
    const hkpMultiRayShape* multiRay = (const hkpMultiRayShape*)bodyA->m_shape;
    hkpShape* convex = bodyB->m_shape;
    hkTransform rel;
    rel.setMulInverseMul(*bodyB->m_motion, *bodyA->m_motion);
    hkpRootCdPoint event;
    event.m_rootCollidableA = bodyA;
    event.m_rootCollidableB = bodyB;
    hkpShapeRayCastInput rayIn;
    int numRays = multiRay->m_numRays;
    for (int i = 0; i < numRays; ++i) {
        const hkRay* ray = &multiRay->m_rays[i];
        hkpShapeRayCastOutput rayOut;
        rayIn.m_from.setTransformedPos(rel, ray->from);
        rayIn.m_to.setTransformedPos(rel, ray->to);
        bool hit = false;
        convex->castRay(&hit, rayIn, rayOut);
        if (hit) {
            hkVector4 posLocal;
            posLocal.setInterpolate3(rayIn.m_from, rayIn.m_to, rayOut.m_hitFraction);
            event.m_pos.setTransformedPos(*bodyB->m_motion, posLocal);
            event.m_normal.setRotatedDir(*bodyB->m_motion, rayOut.m_normal);
            event.m_normal.w = (float)(((double)rayOut.m_hitFraction - 1.0) * ray->from.w + multiRay->m_rayPenetrationDistance);
            collector->addCdPoint(event);
        }
    }
    monPush(&g_monitorEndStr);
}
