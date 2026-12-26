extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
// STATUS: MATCH - timer read placed after a barrier as in the matched monitor-stream siblings
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// DOES: [Physics] Tests a ray against the real child shape of a shape with a bounding shape.
// NAME: hkBvShape_castRay
#include <intrin.h>
#pragma intrinsic(__rdtsc)
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long idx);
extern "C" unsigned long g_tls;
struct ProfEntry {
    const char* name;
    unsigned int time;
    int pad8;
};
struct ProfStream {
    int pad0;
    ProfEntry* cur;
    int pad8;
    ProfEntry* end;
    void log(const char* s) {
        ProfEntry* p = cur;
        if (p < end) {
            p->name = s;
            _ReadWriteBarrier();
            volatile unsigned int t = (unsigned int)__rdtsc();
            p->time = t;
            cur = p + 1;
        }
    }
};
struct Child {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6();
    virtual char* vf07(char* out, void* a, void* b);
};
struct Collector {
    char pad0[0x20];
    int keys[8];
    int depth;
};
struct hkBvShape {
    char pad0[0x18];
    Child* child;
    char* __thiscall vf07(char* out, void* a, Collector* c);
};
// FUNCTION: 00a6bdb0
char* __thiscall hkBvShape::vf07(char* out, void* a, Collector* c) {
    ((ProfStream*)TlsGetValue(g_tls))->log("TtrcBvShape");
    c->depth++;
    child->vf07(out, a, c);
    c->depth--;
    if (*out) {
        c->keys[c->depth] = 0;
    }
    ((ProfStream*)TlsGetValue(g_tls))->log("Et");
    return out;
}
