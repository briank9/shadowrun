// STATUS: MATCH
// NAME: Random_Init
// DOES: [Core] Starts the random number generator: fills its table, sets the factor for floats and opens the random source of Windows.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
#include <new>
void* __stdcall Mem_AllocWithTlsHeap(unsigned, void*);
extern void* g_heap;
void Rng_SeedAndFillTables();
extern float g_scale;
extern void* g_rng;
extern unsigned g_provider;
extern "C" __declspec(dllimport) int __stdcall CryptAcquireContextA(
    unsigned*, const char*, const char*, unsigned, unsigned);

// FUNCTION: 00488160
void Rng_Init() {
    void* rng = Mem_AllocWithTlsHeap(1, g_heap);
    if (!rng)
        throw std::bad_alloc();
    Rng_SeedAndFillTables();
    g_rng = rng;
    g_scale = 1.0f / 16777216.0f;
    CryptAcquireContextA(&g_provider, 0, 0, 1, 0xf0000000);
}
