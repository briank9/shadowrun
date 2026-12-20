// STATUS: 4.3% reconstructed Havok rdtsc profiler helper from disasm
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT
// FUNCTION: 00ad98f0
extern "C" unsigned __int64 __rdtsc(void);
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(__rdtsc, _ReadWriteBarrier)
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern unsigned long g_tlsMonitor;
extern const char g_tagStart[];
extern const char g_tagEnd[];

struct MonRec {
    const char* name;
    unsigned int time;
    unsigned int pad;
    const char* end;
};
struct MonStream {
    char pad0[4];
    MonRec* cur;
    char pad1[4];
    MonRec* end;
};
struct Ctx {
    void* obj;
    void Helper(void* p);
};
struct Input {
    int pad0;
    void* a4;
    char pad1[8];
    void** a10;
};

void __stdcall Havok_FUN_00ad98f0(Ctx* ctx, Input* in) {
    MonStream* s = (MonStream*)TlsGetValue(g_tlsMonitor);
    if (s->cur < s->end) {
        MonRec* r = s->cur;
        r->name = g_tagStart;
        r->end = g_tagEnd;
        _ReadWriteBarrier();
        volatile unsigned int ts = (unsigned int)__rdtsc();
        r->time = ts;
        s->cur = r + 1;
    }
    ctx->Helper(in->a4);
}
