// STATUS: guess
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned int);
extern unsigned int g_tlsIndex_00a3d2c0;
struct Rec { virtual void f(); Rec() {} unsigned t; unsigned x; };
struct Log { char pad_0[4]; Rec* cur; char pad_1[4]; Rec* end; };
extern "C" unsigned __int64 __rdtsc(void);
#pragma intrinsic(__rdtsc)
inline void* operator new(unsigned int, void* p) { return p; }
// FUNCTION: 00a3d2c0
void FUN_00a3d2c0()
{
    Log* p = (Log*)TlsGetValue(g_tlsIndex_00a3d2c0);
    if (p->cur < p->end) {
        Rec* c = new (p->cur) Rec;
        c->t = (unsigned)__rdtsc();
        p->cur = c + 1;
    }
}
