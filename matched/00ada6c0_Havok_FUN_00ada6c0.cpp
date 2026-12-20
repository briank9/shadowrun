// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern "C" unsigned __int64 __rdtsc(void);
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(__rdtsc)
#pragma intrinsic(_ReadWriteBarrier)
extern unsigned long g_profTls;
extern char g_vtBegin[];
extern char g_vtBeginEx[];
extern char g_vtEnd[];
struct ProfBuf { char pad0[4]; unsigned* cur; char pad1[4]; unsigned* end; };
struct Ctx { char pad0[0x20]; int base20; char pad1[0x44 - 0x24]; unsigned* arr44; };
struct Job {
    Ctx* ctx;
    char pad0[0x18];
    unsigned short w20;
    char pad1[6];
    unsigned short n28;
    char pad2[2];
    int result;
};
int __cdecl ProfCall1(int a, int b, int c, int d, int e, int f);
int __stdcall ProfCall2(int a, int b, int c, int d, int e);
// FUNCTION: 00ada6c0
void __cdecl ProfWrap(Ctx** a1, int a2, Job* j, int a4) {
    ProfBuf* b = (ProfBuf*)TlsGetValue(g_profTls);
    if (b->cur < b->end) {
        unsigned* r = b->cur;
        r[0] = (unsigned)g_vtBegin;
        r[3] = (unsigned)g_vtBeginEx;
        _ReadWriteBarrier();
        volatile unsigned ts = (unsigned)__rdtsc();
        r[1] = ts;
        b->cur = r + 4;
    }
    Ctx* c = *a1;
    unsigned n = j->n28;
    int w = j->w20;
    unsigned* arr = j->ctx->arr44 + n;
    j->result = ProfCall1((int)c + 0x1a0, (int)c + 0x190, (int)arr, (int)(n + 1), w, 0xa0);
    b = (ProfBuf*)TlsGetValue(g_profTls);
    if (b->cur < b->end) {
        unsigned* r = b->cur;
        r[0] = (unsigned)g_vtEnd;
        _ReadWriteBarrier();
        volatile unsigned ts = (unsigned)__rdtsc();
        r[1] = ts;
        b->cur = r + 3;
    }
    ProfCall2(a4, 0, (int)j, (int)j, a2);
}
