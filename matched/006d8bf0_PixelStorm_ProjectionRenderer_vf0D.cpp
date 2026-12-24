// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Particles] Returns the movement or emitter settings of particles when asked for "physics" or "emitter".
// NAME: PixelStorm::Renderer::GetReferenceByName
#include <wchar.h>

extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(volatile long*);
extern void __stdcall Mem_FreeOrRelease(void*, void*);
extern void* g_heap;
namespace PixelStorm {
struct Physics { unsigned handle; void* Get(); };
struct Emitter { unsigned handle; void* Get(); };
struct ProjectionRenderer {
    char reserved[0x80];
    Physics physics;
    Emitter emitter;
    void* vf0D(wchar_t*);
};

// FUNCTION: 006d8bf0
void* ProjectionRenderer::vf0D(wchar_t* name) {
    void* result = 0;
    if (wcsncmp(name, L"physics", 7) == 0)
        result = physics.Get();
    if (wcsncmp(name, L"emitter", 7) == 0)
        result = emitter.Get();
    if (name) {
        long* count = reinterpret_cast<long*>(name) - 1;
        if (InterlockedDecrement(count) == 0)
            Mem_FreeOrRelease(count, g_heap);
    }
    return result;
}
}
