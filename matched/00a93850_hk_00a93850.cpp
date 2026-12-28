// STATUS: MATCH
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT
// DOES: [Physics] Looks for overlaps with the inner shape through the function table of the dispatcher, with time measurement.
// NAME: hkBvAgent_getPenetrationsInner
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern "C" unsigned __int64 __rdtsc(void);
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(__rdtsc)
#pragma intrinsic(_ReadWriteBarrier)
extern unsigned long g_profTls;
extern char g_tagBegin[];
extern char g_tagEnd[];
struct ProfBuf { char pad0[4]; unsigned int* cur; char pad1[4]; unsigned int* end; };
struct Local4 {
    int f0;
    int f4;
    int f8;
    int* f12;
};
typedef void (__cdecl *DispatchFn)(Local4*, int*, int*, int);
// FUNCTION: 00a93850
void __cdecl hk_00a93850(int* p1, int* p2, int* p3, int p4) {
    ProfBuf* b = (ProfBuf*)TlsGetValue(g_profTls);
    if (b->cur < b->end) {
        unsigned int* r = b->cur;
        r[0] = (unsigned int)g_tagBegin;
        _ReadWriteBarrier();
        volatile unsigned int ts = (unsigned int)__rdtsc();
        r[1] = ts;
        b->cur = r + 3;
    }
    Local4 s;
    s.f8 = p1[2];
    s.f12 = p1;
    s.f0 = *(int*)(*(char**)p1 + 0x10);
    s.f4 = p1[1];
    char* t = *(char**)p3;
    unsigned int idx = (unsigned char)t[(*(int*)(*(char**)&s.f0 + 0xc) << 5) + *(int*)(*(char**)p2 + 0xc) + 0x194];
    DispatchFn fn = *(DispatchFn*)(t + 0x998 + idx * 0x14);
    fn(&s, p2, p3, p4);
    b = (ProfBuf*)TlsGetValue(g_profTls);
    if (b->cur < b->end) {
        unsigned int* r = b->cur;
        r[0] = (unsigned int)g_tagEnd;
        _ReadWriteBarrier();
        volatile unsigned int ts = (unsigned int)__rdtsc();
        r[1] = ts;
        b->cur = r + 3;
    }
}
