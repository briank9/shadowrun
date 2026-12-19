// FUNCTION: 0x00a7b6f0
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
    float m_radius;     // 0x10
    char pad14[0x0c];
    hkVec4 m_verts[2];  // 0x20, 0x30
};

struct hkBody {
    hkCapsuleShape* m_shape; // 0x00
    int pad04;
    hkTransform* m_tx;       // 0x08
};

struct hkInput {
    int pad00;
    float m_dt; // 0x04
};

struct hkOutput {
    virtual void vf00();
    virtual void addResult(void* res); // 0x04
};

extern "C" int __cdecl Math_SweepSpheresTime(
    const hkVec4* a, float rA,
    const hkVec4* b, float rB,
    float dt, void* outRes); // 0xafaf50

static __forceinline void transformPoint(hkVec4& out, const hkTransform& t, const hkVec4& v) {
    float x = v.x;
    float y = v.y;
    float z = v.z;
    out.x = t.m[0][0] * x + t.m[1][0] * y + t.m[2][0] * z + t.m[3][0];
    out.y = t.m[0][1] * x + t.m[1][1] * y + t.m[2][1] * z + t.m[3][1];
    out.z = t.m[0][2] * x + t.m[1][2] * y + t.m[2][2] * z + t.m[3][2];
    out.w = 0.0f;
}

struct hkCapsuleCapsuleAgent {
    virtual void vf00();
    void __stdcall vf03(hkBody* bodyA, hkBody* bodyB, const hkInput* in, hkOutput* out);
};

void __stdcall hkCapsuleCapsuleAgent::vf03(hkBody* bodyA, hkBody* bodyB, const hkInput* in, hkOutput* out) {
    timerPush("TtCapsCaps");
    hkCapsuleShape* sA = bodyA->m_shape;
    hkCapsuleShape* sB = bodyB->m_shape;
    hkTransform tA = *bodyA->m_tx;
    hkVec4 aWorld[2];
    for (int i = 1; i >= 0; --i) {
        transformPoint(aWorld[i], tA, sA->m_verts[i]);
    }
    hkTransform tB = *bodyB->m_tx;
    hkVec4 bWorld[2];
    for (int i = 1; i >= 0; --i) {
        transformPoint(bWorld[i], tB, sB->m_verts[i]);
    }
    char res[32];
    if (Math_SweepSpheresTime(aWorld, sA->m_radius, bWorld, sB->m_radius, in->m_dt, res) == 0) {
        out->addResult(res);
    }
    timerPush("E");
}
