// STATUS: PARTIAL 5.2%
// FUNCTION: 00a821c0
// FLAGS: /O2 /Gy
#include <intrin.h>
#pragma intrinsic(__rdtsc)
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long idx);
extern unsigned long g_timerTls;
extern const char g_tagTtBoxBox[];
extern const char g_tagEnd[];
struct __declspec(align(16)) Vec4 { float x, y, z, w; };
struct Shape {
    char pad_0[0x10];
    float radius;            // +0x10
    char pad_14[0xc];
    Vec4 halfExt;            // +0x20
};
struct Body {
    Shape* shape;            // +0x00
    void* pad_4;
    void* transform;         // +0x08
};
struct ColInfo {
    char pad_0[4];
    float tol;               // +0x04
};
struct OutObj {
    virtual void v0();
    virtual void onHit(Body* a, Body* b); // +0x04
};
extern void __cdecl hk_00b3d020(void* a, void* b);
extern void __cdecl hk_00a82560();
extern int __cdecl Physics_TestObbSeparation(const float* buf);

void __cdecl hk_00a821c0(Body* a, Body* b, ColInfo* info, OutObj* out) {
    struct Prof { char* p0; unsigned int* cur; char* p8; unsigned int* end; };
    Prof* prof = (Prof*)TlsGetValue(g_timerTls);
    if (prof->cur < prof->end) {
        prof->cur[0] = (unsigned int)g_tagTtBoxBox;
        prof->cur[1] = (unsigned int)__rdtsc();
        prof->cur += 3;
    }
    Shape* sa = a->shape;
    Shape* sb = b->shape;
    float ra = sa->radius;
    float rb = sb->radius;
    Vec4 ha = sa->halfExt;
    Vec4 hb = sb->halfExt;
    hk_00b3d020(a->transform, b->transform);
    float tol = info->tol;
    float buf[14];
    buf[0] = tol; buf[1] = tol; buf[2] = tol; buf[3] = tol;
    buf[4] = tol + ra + ha.x;
    buf[5] = tol + ra + ha.y;
    buf[6] = tol + ra + ha.z;
    buf[7] = tol + ra + ha.w;
    buf[8] = tol + rb + hb.x;
    buf[9] = tol + rb + hb.y;
    buf[10] = tol + rb + hb.z;
    buf[11] = tol + rb + hb.w;
    buf[12] = tol;
    buf[13] = 0.01f;
    hk_00a82560();
    if (Physics_TestObbSeparation(buf) == 0) {
        out->onHit(a, b);
    }
    prof = (Prof*)TlsGetValue(g_timerTls);
    if (prof->cur < prof->end) {
        prof->cur[0] = (unsigned int)g_tagEnd;
        prof->cur[1] = (unsigned int)__rdtsc();
        prof->cur += 3;
    }
}
