// STATUS: MATCH
// DOES: [Rendering] Destroys the store of render targets.
// NAME: Elemental::RenderTargetManager::~RenderTargetManager
extern void* g_heap;
extern void __stdcall Mem_FreeOrRelease(void*, void*) throw();
namespace Elemental {
struct __declspec(align(16)) Target {
    char data[0xa0];
    ~Target();
    static void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }
};
struct Targets {
    Target* data;
    ~Targets() { delete[] data; }
};
struct Buffer {
    void* data;
    ~Buffer() { if (data) Mem_FreeOrRelease(data, g_heap); }
};
struct RenderTargetManager {
    int pad4;
    Targets targets;
    int padC;
    Buffer first;
    int pad14;
    Buffer second;
    virtual ~RenderTargetManager();
};

// FUNCTION: 0053b7c0
RenderTargetManager::~RenderTargetManager()
{
}
}
