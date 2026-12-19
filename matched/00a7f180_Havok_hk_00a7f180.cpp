// FUNCTION: 0x00a7f180
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHsc /MT

#include <intrin.h>

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern "C" unsigned long g_tlsIdx; // 0x195b8f8
extern "C" const char g_endMarker[]; // 0xf2f250

struct TimerEntry {
    const char* name;
    unsigned int tsc;
    unsigned int pad;
};

struct TimerBuf {
    int pad;
    TimerEntry* cur;
    int pad8;
    TimerEntry* end;
};

struct __declspec(align(16)) hkVec4 {
    float x, y, z, w;
};

struct hkMat4 {
    hkVec4 c0, c1, c2, c3;
};

extern "C" void __cdecl Geo_ClosestPointOnSegment(const hkVec4* p, const hkVec4* a, const hkVec4* b, hkVec4* out); // 0xaf8ec0

struct SphereShape {
    int pad[4];
    float m_radius; // 0x10
};

struct CapsuleShape {
    int pad[4];
    float m_radius; // 0x10
    int pad14[3];
    hkVec4 m_vertexA; // 0x20
    hkVec4 m_vertexB; // 0x30
};

struct Motion {
    int pad[0x30 / 4];
    hkVec4 m_pos; // 0x30
};

struct CdBody {
    void* m_shape;
    int m_key;
    void* m_motion;
};

struct Collector {
    virtual void vf00();
    virtual void addCdBodyPair(CdBody* a, CdBody* b); // 0x04
};

void hk_00a7f180(CdBody* bodyA, CdBody* bodyB, void* input, Collector* collector) {
    TimerBuf* tb = (TimerBuf*)TlsGetValue(g_tlsIdx);
    TimerEntry* e = tb->cur;
    if (e < tb->end) {
        e->name = "TtSphereCapsule";
        _ReadWriteBarrier();
        volatile unsigned int tsc = (unsigned int)__rdtsc();
        e->tsc = tsc;
        tb->cur = e + 1;
    }

    SphereShape* sphere = (SphereShape*)bodyA->m_shape;
    Motion* motionA = (Motion*)bodyA->m_motion;
    CapsuleShape* capsule = (CapsuleShape*)bodyB->m_shape;
    hkMat4 xf = *(hkMat4*)bodyB->m_motion;

    hkVec4 pts[2];
    const hkVec4* verts = &capsule->m_vertexA;
    for (int i = 1; i >= 0; i--) {
        float vx = verts[i].x;
        float vy = verts[i].y;
        float vz = verts[i].z;
        pts[i].x = xf.c3.x + vz * xf.c2.x + vx * xf.c0.x + vy * xf.c1.x;
        pts[i].y = xf.c2.y * vz + vx * xf.c0.y + xf.c1.y * vy + xf.c3.y;
        pts[i].z = vz * xf.c2.z + vx * xf.c0.z + xf.c1.z * vy + xf.c3.z;
        pts[i].w = 0.0f;
    }

    hkVec4 closest;
    Geo_ClosestPointOnSegment(&motionA->m_pos, &pts[0], &pts[1], &closest);

    float dx = closest.x - motionA->m_pos.x;
    float dy = closest.y - motionA->m_pos.y;
    float dz = closest.z - motionA->m_pos.z;
    float r = capsule->m_radius + sphere->m_radius;
    if (dy * dy + dx * dx + dz * dz < r * r) {
        collector->addCdBodyPair(bodyA, bodyB);
    }

    TimerBuf* tb2 = (TimerBuf*)TlsGetValue(g_tlsIdx);
    TimerEntry* e2 = tb2->cur;
    if (e2 < tb2->end) {
        e2->name = g_endMarker;
        _ReadWriteBarrier();
        volatile unsigned int tsc = (unsigned int)__rdtsc();
        e2->tsc = tsc;
        tb2->cur = e2 + 1;
    }
}
