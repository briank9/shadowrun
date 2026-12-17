// STATUS: 9.1% Havok profiling wrapper; call argument order and record layout still differ
// Havok profiling wrapper: begin record (0x10 bytes, rdtsc low dword) in the TLS profiling buffer, a cdecl call
// with six args (result stored at job+0x2c), an end record (0xc bytes), then a stdcall call with five args.
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_profTls;                        // [0x0195b8f8]
extern char g_vtBegin[];                               // 0x00fe9a14
extern char g_vtBeginEx[];                             // 0x00fe9f2c
extern char g_vtEnd[];                                 // 0x00fc9640
struct ProfBuf { char pad0[4]; char* cur; char pad1[4]; char* end; };   // cur +4, end +0xc
struct Ctx { char pad0[0x20]; int base20; char pad1[0x44 - 0x24]; unsigned* arr44; };
struct Job {
    Ctx* ctx;                                          // +0x08
    char pad0[0x18];
    unsigned short w20;                                // +0x20
    char pad1[6];
    unsigned short n28;                                // +0x28
    char pad2[2];
    int result;                                        // +0x2c
};
int __cdecl ProfCall1(int a, int b, int c, int d, int e, int f);     // 0x00ad7d80
int __stdcall ProfCall2(int a, int b, int c, int d, int e);          // 0x00bd9cb0
// FUNCTION: 00ada6c0
void ProfWrap(Ctx** a1, int a2, Job* j, int a4)
{
    ProfBuf* b = (ProfBuf*)TlsGetValue(g_profTls);
    if (b->cur < b->end) {
        unsigned* r = (unsigned*)b->cur;
        r[0] = (unsigned)g_vtBegin;
        r[3] = (unsigned)g_vtBeginEx;
        r[1] = 0;
        b->cur = (char*)(r + 4);
    }
    Ctx* c = *a1;
    unsigned n = j->n28;
    int w = j->w20;
    unsigned* arr = j->ctx->arr44 + n;
    j->result = ProfCall1((int)c + 0x1a0, (int)c + 0x190, (int)arr, (int)(n + 1), w, 0xa0);
    b = (ProfBuf*)TlsGetValue(g_profTls);
    if (b->cur < b->end) {
        unsigned* r = (unsigned*)b->cur;
        r[0] = (unsigned)g_vtEnd;
        r[1] = 0;
        b->cur = (char*)(r + 3);
    }
    ProfCall2(a4, 0, (int)j, (int)j, a2);
}
