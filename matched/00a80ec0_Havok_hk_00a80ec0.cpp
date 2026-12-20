// STATUS: 5.9% (reconstructed from disassembly; rdtsc timer + sphere-sphere distance check)
// FUNCTION: 0x00a80ec0
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT
extern "C" {
    unsigned __int64 __rdtsc(void);
    void* __stdcall TlsGetValue(unsigned long);
}
#pragma intrinsic(__rdtsc)
extern unsigned long g_tls;
struct TlsStream {
    int f0;
    unsigned int* cur;
    int f8;
    unsigned int* end;
};
struct Shape { char pad0[0x10]; float radius; };
struct Transform { char pad0[0x30]; float tx, ty, tz; };
struct Body { Shape* shape; int f4; Transform* xform; };
struct Collector {
    virtual void v0();
    virtual void add(Body* a, Body* b);
};
void __cdecl hk_00a80ec0(Body* a, Body* b, void* input, Collector* col) {
    TlsStream* s = (TlsStream*)TlsGetValue(g_tls);
    if (s->cur < s->end) {
        s->cur[0] = (unsigned int)"TtSphereSphere";
        volatile unsigned int t = (unsigned int)__rdtsc();
        s->cur[1] = t;
        s->cur += 3;
    }
    Transform* tb = b->xform;
    Transform* ta = a->xform;
    float dx = tb->tx - ta->tx;
    float dy = tb->ty - ta->ty;
    float dz = tb->tz - ta->tz;
    float r = a->shape->radius + b->shape->radius;
    if (dx * dx + dy * dy + dz * dz < r * r) {
        col->add(a, b);
    }
    s = (TlsStream*)TlsGetValue(g_tls);
    if (s->cur < s->end) {
        s->cur[0] = 0x00f2f250;
        volatile unsigned int t = (unsigned int)__rdtsc();
        s->cur[1] = t;
        s->cur += 3;
    }
}
