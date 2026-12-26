// STATUS: MATCH
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT
// DOES: [Physics] Work for a thread of the simulation: takes the results of a solver round into the speeds of the bodies (StIntVel MT).
// NAME: hkMt_IntegrateVelocitiesJob
// FUNCTION: 00ada990
#include <intrin.h>
#pragma intrinsic(__rdtsc)

extern "C" {
    __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
    void __cdecl Helper_bf5330(void* p, int a18, int a10, int a14, unsigned char* outFlag);
}
extern unsigned long g_tls_195b8f8;
extern char g_fe9a14[];
extern char g_fe9f54[];
extern char g_fc9640[];

struct Rec16_a9 {
    const char* a;
    unsigned int t;
    unsigned int pad;
    const char* b;
};

struct Rec12_a9 {
    const char* a;
    unsigned int t;
    unsigned int pad;
};

struct Stream_a9 {
    int f0;
    char* cur;
    int f8;
    char* end;
};

struct ObjB_a9 {
    char* base0;
};

struct ObjS_a9 {
    char pad0[0x10];
    int f10;
    int f14;
    int f18;
    unsigned char b1c;
};

struct Ctx_a9 {
    void __thiscall Finish_bd9cb0(int a, ObjS_a9* b, ObjS_a9* c, int d, int e);
};

void __cdecl Havok_FUN_00ada990(ObjB_a9* b, Ctx_a9* ctx, ObjS_a9* s, int a3) {
    Stream_a9* st = (Stream_a9*)TlsGetValue(g_tls_195b8f8);
    Rec16_a9* r = (Rec16_a9*)st->cur;
    if ((char*)r < st->end) {
        r->a = g_fe9a14;
        r->b = g_fe9f54;
        _ReadWriteBarrier();
        volatile unsigned int t = (unsigned int)__rdtsc();
        r->t = t;
        st->cur = (char*)(r + 1);
    }
    unsigned char flag = 0;
    Helper_bf5330(b->base0 + 0x1a0, s->f18, s->f10, s->f14, &flag);
    s->b1c = flag;
    Stream_a9* st2 = (Stream_a9*)TlsGetValue(g_tls_195b8f8);
    Rec12_a9* r2 = (Rec12_a9*)st2->cur;
    if ((char*)r2 < st2->end) {
        r2->a = g_fc9640;
        _ReadWriteBarrier();
        volatile unsigned int t = (unsigned int)__rdtsc();
        r2->t = t;
        st2->cur = (char*)(r2 + 1);
    }
    ctx->Finish_bd9cb0(0, s, s, 0, a3);
}
