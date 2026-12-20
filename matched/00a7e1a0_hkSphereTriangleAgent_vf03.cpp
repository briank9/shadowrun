// STATUS: 15.9%
// FUNCTION: 00a7e1a0
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /GS- /MT
#include <intrin.h>
#pragma intrinsic(__rdtsc, _ReadWriteBarrier)

extern "C" {
    __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
}
extern unsigned long g_tlsStream;

struct TimerEntry {
    const char* name;
    unsigned int time;
    unsigned int pad;
};

struct TimerStream {
    int pad0;
    TimerEntry* cur;
    int pad8;
    TimerEntry* end;
};

__declspec(align(16)) struct hkVector4 {
    float x, y, z, w;
};

struct hkTransform {
    float r[12];
    hkVector4 t;
};

struct hkSphereShape {
    char pad[0x10];
    float m_radius;
};

struct hkTriangleShape {
    char pad[0x10];
    float m_radius;
    char pad14[0x0c];
    hkVector4 m_vertex[3];
};

struct hkCdBody {
    void* m_shape;
    int m_key;
    hkTransform* m_motion;
};

struct hkContactPointOutput {
    hkVector4 pos;
    hkVector4 normal;
    float distance;
};

struct hkContactCollector {
    virtual void dtor();
    virtual void addContactPoint(const hkContactPointOutput& cp);
};

extern "C" void __cdecl Geom_TriangleSideTest(const hkVector4* spherePos, const hkVector4* tri, void* state, hkVector4* outNormal);

struct hkSphereTriangleAgent {
    char pad[0x10];
    int m_state[4];

    void __thiscall vf03(const hkCdBody& bodyA, const hkCdBody& bodyB, const float* input, hkContactCollector& output);
};

void __thiscall hkSphereTriangleAgent::vf03(const hkCdBody& bodyA, const hkCdBody& bodyB, const float* input, hkContactCollector& output) {
    TimerStream* s = (TimerStream*)TlsGetValue(g_tlsStream);
    TimerEntry* cur = s->cur;
    if (cur < s->end) {
        cur->name = "TtSphereTri";
        _ReadWriteBarrier();
        volatile unsigned int t = (unsigned int)__rdtsc();
        cur->time = t;
        cur++;
        s->cur = cur;
    }

    const hkTriangleShape* triShape = (const hkTriangleShape*)bodyB.m_shape;
    const hkSphereShape* sphShape = (const hkSphereShape*)bodyA.m_shape;
    const hkTransform* tb = bodyB.m_motion;
    const hkTransform* ta = bodyA.m_motion;

    hkVector4 tv[3];
    for (int i = 2; i >= 0; --i) {
        const hkVector4& v = triShape->m_vertex[i];
        tv[i].x = tb->t.x + v.z * tb->r[8] + v.x * tb->r[0] + v.y * tb->r[4];
        tv[i].y = tb->r[9] * v.z + tb->r[1] * v.x + tb->r[5] * v.y + tb->t.y;
        tv[i].z = v.z * tb->r[10] + v.x * tb->r[2] + v.y * tb->r[6] + tb->t.z;
        tv[i].w = 0.0f;
    }

    hkVector4 res[2];
    Geom_TriangleSideTest(&ta->t, tv, m_state, res);
    float sumRadius = sphShape->m_radius + triShape->m_radius;
    if (res[1].x < sumRadius + input[1]) {
        hkContactPointOutput cp;
        float push = triShape->m_radius - res[1].x;
        cp.pos.x = ta->t.x + push * res[0].x;
        cp.pos.y = res[0].y * push + ta->t.y;
        cp.pos.z = res[0].z * push + ta->t.z;
        cp.pos.w = ta->t.w + res[0].w * push;
        cp.normal = res[0];
        cp.distance = res[1].x - sumRadius;
        output.addContactPoint(cp);
    }

    TimerStream* s2 = (TimerStream*)TlsGetValue(g_tlsStream);
    TimerEntry* cur2 = s2->cur;
    if (cur2 < s2->end) {
        cur2->name = "E";
        _ReadWriteBarrier();
        volatile unsigned int t = (unsigned int)__rdtsc();
        cur2->time = t;
        cur2++;
        s2->cur = cur2;
    }
}
