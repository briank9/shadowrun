// STATUS: MATCH
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT
// DOES: [Physics] Work for a thread of the simulation: creates the speed entries of the bodies for the solver (StBuildAccum).
// NAME: hkMt_BuildAccumulatorsJob
// FUNCTION: 00adb170
#include <intrin.h>
#pragma intrinsic(__rdtsc)

extern "C" {
    __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
    void __cdecl Helper_ad7790(void* dst, void* src, int count, int stride, void* extra);
}
extern unsigned long g_tls_195b8f8;
extern char g_fe9a14[];
extern char g_fe9f98[];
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

struct Sub8_adb {
    char pad0[0x20];
    char* base20;
};

struct ObjB_adb {
    int f0, f4;
    void* f8;
    char padc[0x24];
    char buf30[1];
};

struct ObjS_adb {
    int f0, f4;
    Sub8_adb* sub8;
    int fc;
    int* arr10;
    unsigned short idx14;
    unsigned short cnt16;
};

struct Ctx_adb {
    void __thiscall Finish_bd9cb0(void* a, ObjS_adb* b, ObjS_adb* c, ObjB_adb* d, int e);
};

void __cdecl Havok_FUN_00adb170(ObjB_adb* b, Ctx_adb* ctx, ObjS_adb* s) {
    Stream_adb* st = (Stream_adb*)TlsGetValue(g_tls_195b8f8);
    Rec16_adb* r = (Rec16_adb*)st->cur;
    if ((char*)r < st->end) {
        r->a = g_fe9a14;
        r->b = g_fe9f98;
        _ReadWriteBarrier();
        volatile unsigned int t = (unsigned int)__rdtsc();
        r->t = t;
        st->cur = (char*)(r + 1);
    }
    Helper_ad7790(
        b->buf30,
        &s->arr10[s->idx14],
        s->cnt16,
        0xa0,
        s->sub8->base20 + ((s->idx14 + 1) << 7)
    );
    Stream_adb* st2 = (Stream_adb*)TlsGetValue(g_tls_195b8f8);
    Rec12_adb* r2 = (Rec12_adb*)st2->cur;
    if ((char*)r2 < st2->end) {
        r2->a = g_fc9640;
        _ReadWriteBarrier();
        volatile unsigned int t = (unsigned int)__rdtsc();
        r2->t = t;
        st2->cur = (char*)(r2 + 1);
    }
    ctx->Finish_bd9cb0(b->f8, s, s, b, 0);
}
