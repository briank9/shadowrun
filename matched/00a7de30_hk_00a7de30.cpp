// STATUS: 28.4%
// FUNCTION: 00a7de30
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT /GS-
#include <intrin.h>
#pragma intrinsic(__rdtsc)
#pragma intrinsic(_ReadWriteBarrier)

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_tlsTimer;

struct hkTimerStream {
    char pad0[4];
    unsigned int* m_cur;
    char pad8[4];
    unsigned int* m_end;
};

static __forceinline void hkTimerEvent(const char* name) {
    hkTimerStream* s = (hkTimerStream*)TlsGetValue(g_tlsTimer);
    unsigned int* cur = s->m_cur;
    if (cur < s->m_end) {
        *cur = (unsigned int)name;
        _ReadWriteBarrier();
        volatile unsigned int t = (unsigned int)__rdtsc();
        cur[1] = t;
        s->m_cur = cur + 3;
    }
}

struct __declspec(align(16)) hkVector4 {
    float x, y, z, w;
};
struct hkTransform {
    hkVector4 col0, col1, col2, trans;
};
struct hkShape {
    char pad0[0x10];
    float m_radius;
    char pad14[0xc];
    hkVector4 m_verts[3];
};
struct hkCdBody {
    hkShape* m_shape;
    unsigned int m_shapeKey;
    hkTransform* m_motion;
    hkCdBody* m_parent;
};
struct hkContactMgr {
    virtual void vf00();
    virtual void vf04(hkCdBody* a, hkCdBody* b);
};

extern "C" void __cdecl hk_00af9020(const void* tri, hkVector4* out);
extern "C" void __cdecl Geom_TriangleSideTest(const hkVector4* p, const void* tri, const hkVector4* n, hkVector4* out);

extern "C" void hk_00a7de30(hkCdBody* bodyA, hkCdBody* bodyB, void* input, hkContactMgr* out)
{
    hkTimerEvent("TtSphereTri");
    hkShape* shapeB = bodyB->m_shape;
    hkShape* shapeA = bodyA->m_shape;
    const void* tri = shapeB->m_verts;
    hkVector4 n;
    hk_00af9020(tri, &n);
    hkTransform* tA = bodyA->m_motion;
    hkTransform* tB = bodyB->m_motion;
    float dx = tA->trans.x - tB->trans.x;
    float dy = tA->trans.y - tB->trans.y;
    float dz = tA->trans.z - tB->trans.z;
    hkVector4 localPos;
    localPos.x = dy * tB->col0.y + dx * tB->col0.x + dz * tB->col0.z;
    localPos.y = tB->col1.z * dz + tB->col1.x * dx + tB->col1.y * dy;
    localPos.z = dz * tB->col2.z + tB->col2.y * dy + tB->col2.x * dx;
    localPos.w = 0.0f;
    hkVector4 dist;
    Geom_TriangleSideTest(&localPos, tri, &n, &dist);
    if (dist.w < shapeB->m_radius + shapeA->m_radius) {
        out->vf04(bodyA, bodyB);
    }
    hkTimerEvent("");
}
