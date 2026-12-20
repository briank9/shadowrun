// FUNCTION: 00a95ec0
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT /GS-
#include <intrin.h>
#pragma intrinsic(__rdtsc)
#pragma intrinsic(_ReadWriteBarrier)
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_tlsMon; // 0x195b8f8
struct MonBuf {
    int pad0;
    unsigned char* cur; // +0x4
    int pad8;
    unsigned char* end; // +0xc
};
static __forceinline void MonTag(const char* name) {
    MonBuf* m = (MonBuf*)TlsGetValue(g_tlsMon);
    unsigned char* p = m->cur;
    if (p < m->end) {
        *(const char**)p = name;
        _ReadWriteBarrier();
        volatile unsigned int ts = (unsigned int)__rdtsc();
        *(unsigned int*)(p + 4) = ts;
        m->cur = p + 12;
    }
}
extern const char g_tagStart[];
extern const char g_tagEnd[];
struct Body { void* shape; int pad4; void* transform; };
struct Input { int pad0; float step; };
struct Collector { virtual void v0(); virtual void addHit(void* hit); };
struct GskCache {
    char pad[0x4c];
    void init(void* a, void* b); // 0xb3d020
};
struct ProcessIn {
    void* shapeA; // +0x0
    void* tfA;    // +0x4
    void* shapeB; // +0x8
    void* tfB;    // +0xc
    float f10;    // +0x10
};
struct Contact {
    float p0, p1, p2, p3;
    float n0, n1, n2, n3;
    void* bodyA;
    void* bodyB;
};
extern "C" int __cdecl gskGetClosestPoints(ProcessIn* in, void* agent, void* outA, void* outB); // 0xb0b220
struct Agent {
    char pad[0xc];
    char gskData[0x30];
    void processCollision(const Body& a, const Body& b, const Input& input, Collector& collector);
};
void Agent::processCollision(const Body& a, const Body& b, const Input& input, Collector& collector) {
    MonTag(g_tagStart);
    GskCache cache;
    cache.init(a.transform, b.transform);
    ProcessIn in;
    in.shapeA = a.shape;
    in.tfA = a.transform;
    in.shapeB = b.shape;
    in.tfB = &cache;
    in.f10 = input.step;
    __declspec(align(16)) float outA[4];
    __declspec(align(16)) float outB[4];
    if (gskGetClosestPoints(&in, gskData, outB, outA) == 0) {
        Contact c;
        c.p0 = outA[0]; c.p1 = outA[1]; c.p2 = outA[2]; c.p3 = outA[3];
        c.n0 = outB[0]; c.n1 = outB[1]; c.n2 = outB[2]; c.n3 = outB[3];
        c.bodyA = (void*)&a;
        c.bodyB = (void*)&b;
        collector.addHit(&c);
    }
    MonTag(g_tagEnd);
}
