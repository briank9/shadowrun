// FUNCTION: 0x00a79810
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT

#include <intrin.h>

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern "C" unsigned long g_timerTlsIdx; // 0x195b8f8

struct TimerEntry {
    const char* name;
    unsigned int time;
    unsigned int pad;
};

struct TimerBuf {
    int pad0;
    TimerEntry* cur;
    int pad8;
    TimerEntry* end;
};

static __forceinline void timerPush(const char* name) {
    TimerBuf* tb = (TimerBuf*)TlsGetValue(g_timerTlsIdx);
    TimerEntry* e = tb->cur;
    if (e < tb->end) {
        e->name = name;
        _ReadWriteBarrier();
        volatile unsigned int t = (unsigned int)__rdtsc();
        e->time = t;
        tb->cur = e + 1;
    }
}

struct __declspec(align(16)) hkVec4 {
    float x, y, z, w;
};

struct hkTransform {
    float m[4][4];
};

struct hkCapsuleShape {
    char pad00[0x10];
    float m_radius;
    char pad14[0x0c];
    hkVec4 m_verts[2];
};

struct hkTriangleShape {
    char pad00[0x10];
    float m_radius;
    char pad14[0x0c];
    hkVec4 m_verts[3];
};

struct hkBody {
    void* m_shape;
    int pad04;
    hkTransform* m_tx;
};

struct hkInput {
    int pad00;
    float m_tolerance;
};

struct hkOutput {
    virtual void vf00();
    virtual void addCollision(hkBody* a, hkBody* b); // 0x04
};

struct ClosestPtsResult {
    char pad00[0x1c];
    float d0; // 0x1c
    char pad20[0x1c];
    float d1; // 0x3c
};

extern "C" void __cdecl FUN_00afb2e0(
    const hkVec4* capVerts, float capRadius,
    const hkVec4* triVerts, float triRadius,
    void* cache, float tol, int flag, ClosestPtsResult* outRes); // 0xafb2e0

static __forceinline void transformPoint(hkVec4& out, const hkTransform& t, const hkVec4& v) {
    float x = v.x;
    float y = v.y;
    float z = v.z;
    out.x = t.m[0][0] * x + t.m[1][0] * y + t.m[2][0] * z + t.m[3][0];
    out.y = t.m[0][1] * x + t.m[1][1] * y + t.m[2][1] * z + t.m[3][1];
    out.z = t.m[0][2] * x + t.m[1][2] * y + t.m[2][2] * z + t.m[3][2];
    out.w = 0.0f;
}

struct hkCapsuleTriangleAgent {
    char pad04[0x10];
    int m_cache; // 0x14

    virtual void vf00();
    void __stdcall vf02(hkBody* bodyA, hkBody* bodyB, const hkInput* in, hkOutput* out);
};

void __stdcall hkCapsuleTriangleAgent::vf02(hkBody* bodyA, hkBody* bodyB, const hkInput* in, hkOutput* out) {
    timerPush("TtCapsTriangle");
    hkCapsuleShape* cap = (hkCapsuleShape*)bodyA->m_shape;
    hkTriangleShape* tri = (hkTriangleShape*)bodyB->m_shape;
    hkTransform tA = *bodyA->m_tx;
    hkVec4 capWorld[2];
    for (int i = 1; i >= 0; --i) {
        transformPoint(capWorld[i], tA, cap->m_verts[i]);
    }
    hkTransform tB = *bodyB->m_tx;
    hkVec4 triWorld[3];
    for (int i = 2; i >= 0; --i) {
        transformPoint(triWorld[i], tB, tri->m_verts[i]);
    }
    ClosestPtsResult res;
    FUN_00afb2e0(capWorld, cap->m_radius, triWorld, tri->m_radius, &m_cache, in->m_tolerance, 0, &res);
    if (res.d0 < 0.0f || res.d1 < 0.0f) {
        out->addCollision(bodyA, bodyB);
    }
    timerPush("E");
}
