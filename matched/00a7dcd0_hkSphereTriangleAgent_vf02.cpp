// STATUS: 12.6% - timer read placed after a barrier as in the matched monitor-stream siblings; unneeded memory barrier removed; PARTIAL (10.6%)
// FUNCTION: 00a7dcd0
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT
// SIZE: 341

#include <intrin.h>
#pragma intrinsic(__rdtsc)

extern "C" void* __stdcall TlsGetValue(unsigned long idx);
extern unsigned long g_tlsIdx_195b8f8;
extern char g_str_TtSphereTri[];
extern char g_str_f2f250[];

struct __declspec(align(16)) hkVec4 {
    float x, y, z, w;
};

struct hkTransform {
    hkVec4 c0; // 0x00
    hkVec4 c1; // 0x10
    hkVec4 c2; // 0x20
    hkVec4 t;  // 0x30
};

struct hkShape {
    char pad0[0x10];
    float m_radius; // 0x10
    char pad14[0x0c];
    char m_geom[1]; // 0x20
};

struct hkCdBody {
    hkShape* m_shape;      // 0x00
    unsigned int m_key;    // 0x04
    hkTransform* m_motion; // 0x08
};

struct hkCollector {
    virtual void vf00();
    virtual void __thiscall addContact(hkCdBody* a, hkCdBody* b);
};

struct hkTlsBuf {
    int pad0;
    unsigned int* cur; // 0x04
    int pad8;
    unsigned int* end; // 0x0c
};

extern void __cdecl Geom_TriangleSideTest(const hkVec4* pt, const void* tri, void* cache, hkVec4* out);

struct hkSphereTriangleAgent {
    char pad0[0x10];
    char m_cache[1]; // 0x10

    void __stdcall vf02(hkCdBody* a, hkCdBody* b, void* input, hkCollector* col);
};

void __stdcall hkSphereTriangleAgent::vf02(hkCdBody* a, hkCdBody* b, void* input, hkCollector* col) {
    (void)input;
    hkTlsBuf* tb = (hkTlsBuf*)TlsGetValue(g_tlsIdx_195b8f8);
    unsigned int* p = tb->cur;
    if (p < tb->end) {
        p[0] = (unsigned int)g_str_TtSphereTri;
        unsigned int t = (unsigned int)__rdtsc();
        p[1] = t;
        tb->cur = p + 3;
    }

    hkShape* shapeA = a->m_shape;
    hkTransform* xfA = a->m_motion;
    hkTransform* xfB = b->m_motion;
    hkShape* shapeB = b->m_shape;

    float dx = xfA->t.x - xfB->t.x;
    float dy = xfA->t.y - xfB->t.y;
    float dz = xfA->t.z - xfB->t.z;

    hkVec4 localPt;
    localPt.x = xfB->c0.y * dy + xfB->c0.x * dx + xfB->c0.z * dz;
    localPt.y = xfB->c1.y * dy + xfB->c1.x * dx + xfB->c1.z * dz;
    localPt.z = xfB->c2.y * dy + xfB->c2.x * dx + xfB->c2.z * dz;
    localPt.w = 0.0f;

    hkVec4 out;
    Geom_TriangleSideTest(&localPt, shapeB->m_geom, m_cache, &out);

    float r = shapeB->m_radius + shapeA->m_radius;
    if (out.w < r) {
        col->addContact(a, b);
    }

    tb = (hkTlsBuf*)TlsGetValue(g_tlsIdx_195b8f8);
    p = tb->cur;
    if (p < tb->end) {
        p[0] = (unsigned int)g_str_f2f250;
        unsigned int t = (unsigned int)__rdtsc();
        p[1] = t;
        tb->cur = p + 3;
    }
}
