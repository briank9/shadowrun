// STATUS: MATCH
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT
// DOES: [Physics] Work for a thread of the simulation: moves the bodies of an island by a step (StIntMotion).
// NAME: hkMt_IntegrateMotionJob
// FUNCTION: 00ada6c0
#include <intrin.h>
#pragma intrinsic(__rdtsc)

extern "C" {
    __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
    int __cdecl Helper_ad7d80(void* a, void* b, void* c, void* d, int count, int stride);
}
extern unsigned long g_tls_195b8f8;
extern char g_fe9a14[];
extern char g_fe9f2c[];
extern char g_fc9640[];

struct Rec16_adb {
    const char* a;
    unsigned int t;
    unsigned int pad;
    const char* b;
};

struct Rec12_adb {
    const char* a;
    unsigned int t;
    unsigned int pad;
};

struct Stream_adb {
    int f0;
    char* cur;
    int f8;
    char* end;
};

struct Sub8_adb { char pad0[0x20]; char* base20; char pad24[0x20]; int* arr44; };
struct Data_adb { char pad0[0x190]; char buf190[0x10]; char buf1a0[0x10]; };
struct ObjB_adb { Data_adb* data; };
struct ObjS_adb { int f0, f4; Sub8_adb* sub8; int padc[5]; unsigned short cnt20; short pad22[3]; unsigned short idx28; short pad2a; int res2c; };
struct Ctx_adb {
    void __thiscall Finish_bd9cb0(void* a, ObjS_adb* b, ObjS_adb* c, ObjB_adb* d, void* e);
};

void __cdecl Havok_FUN_00ada6c0(ObjB_adb* b, Ctx_adb* ctx, ObjS_adb* s, void* out) {
    Stream_adb* st = (Stream_adb*)TlsGetValue(g_tls_195b8f8);
    Rec16_adb* r = (Rec16_adb*)st->cur;
    if ((char*)r < st->end) {
        r->a = g_fe9a14;
        r->b = g_fe9f2c;
        _ReadWriteBarrier();
        volatile unsigned int t = (unsigned int)__rdtsc();
        r->t = t;
        st->cur = (char*)(r + 1);
    }
    int idx = s->idx28; Sub8_adb* q = s->sub8; int n = s->cnt20; void* e = q->base20 + ((idx + 1) << 7); int* f = q->arr44 + idx;
    s->res2c = Helper_ad7d80(b->data->buf1a0, b->data->buf190, e, f, n, 0xa0);
    Stream_adb* st2 = (Stream_adb*)TlsGetValue(g_tls_195b8f8);
    Rec12_adb* r2 = (Rec12_adb*)st2->cur;
    if ((char*)r2 < st2->end) {
        r2->a = g_fc9640;
        _ReadWriteBarrier();
        volatile unsigned int t = (unsigned int)__rdtsc();
        r2->t = t;
        st2->cur = (char*)(r2 + 1);
    }
    ctx->Finish_bd9cb0(0, s, s, 0, out);
}
