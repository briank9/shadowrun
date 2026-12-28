// STATUS: MATCH
// FLAGS: /O2 /Gy /arch:SSE2
// DOES: [Audio] Clears +0x00, +0x04, +0x08 and +0x0c of the object, prepares the lock at 0195aa80 and returns the object; used by TnT::LspUploadManager::LspUploadManager.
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
