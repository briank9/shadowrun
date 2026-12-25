// STATUS: MATCH
// DOES: [Math] Prepares the random numbers of the particle effects and the factor that turns them into a fraction.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
#include <new>

extern void* g_allocator;
void* __stdcall Allocate(unsigned, void*);
extern void* g_state;
extern float g_scale;
void Rand_InitTable();

// FUNCTION: 006e6230
void InitRandom() {
    void* state = Allocate(1, g_allocator);
    if (!state) throw std::bad_alloc();
    Rand_InitTable();
    g_state = state;
    g_scale = 1.0f / 16777216.0f;
}
