// STATUS: 23.8% profiler TLS record writer; IAT call hoisting differs
#include <intrin.h>
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern unsigned long g_tlsIndexA;
extern char* g_profCtx;
extern char g_tagA;
extern char g_tagB;

struct Child {
    virtual void s0();
    virtual void s1();
    virtual void s2(void*);
    virtual void s3();
    virtual void s4();
    virtual int s5();
};
struct Buf : Child {
    char* cur;
    int f8;
    char* end;
};
struct Owner {
    char pad0[8];
    Child* p8;
    char pad10[0x40];
    Buf* p50;
    int Fn();
};

// FUNCTION: 00aa4ef0
int Owner::Fn() {
    volatile unsigned tm;
    int r = p8->s5();
    if (r)
        return r;
    Buf* esi = p50;
    if (esi) {
        char* ctx = g_profCtx;
        if (*(int*)(ctx + 0x28) + *(int*)(ctx + 0x14) > esi->f8) {
            Buf* t = (Buf*)TlsGetValue(g_tlsIndexA);
            char* p = t->cur;
            if (p < t->end) {
                *(unsigned*)p = (unsigned)&g_tagA;
                tm = (unsigned)__rdtsc();
                *(unsigned*)(p + 4) = tm;
                p += 0xc;
                t->cur = p;
            }
        }
        esi->s2(this);
        Buf* t2 = (Buf*)TlsGetValue(g_tlsIndexA);
        char* p2 = t2->cur;
        if (p2 < t2->end) {
            *(unsigned*)p2 = (unsigned)&g_tagB;
            tm = (unsigned)__rdtsc();
            *(unsigned*)(p2 + 4) = tm;
            p2 += 0xc;
            t2->cur = p2;
        }
    }
    return r;
}
