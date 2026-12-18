// FLAGS: /O2 /Gy /arch:SSE2
#include <emmintrin.h>
extern "C" __declspec(dllimport) void __stdcall InitializeCriticalSection(void* cs);
extern unsigned char g_cs[];
struct CritState {
    int a;
    unsigned char b;
    int c;
    int d;
    int e;
    CritState* ctor();
};
// FUNCTION: 00987d40
CritState* CritState::ctor() {
    a = 0;
    b = 0;
    c = 0;
    _mm_storel_epi64((__m128i*)&d, _mm_setzero_si128());
    InitializeCriticalSection(g_cs);
    return this;
}
