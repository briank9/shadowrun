// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Rendering] Creates the manager of the render targets of the game.
// NAME: sr::srRenderTargetManager::CreateGlobal
#include <new>
extern void* g_heap;
void* __stdcall Mem_AllocWithTlsHeap(unsigned, void*);
struct Base {
    virtual void update();
    Base() throw();
    char pad[0x2c - 4];
};
struct srRenderTargetManager : Base {
    void update();

    void* target;
    bool active;
    float xScale, yScale;
    bool ready;
    srRenderTargetManager() {
        ready = false;
        target = 0;
        active = false;
        xScale = yScale = 1.0f;
    }
};
extern srRenderTargetManager* g_manager;

// FUNCTION: 00732760
void createRenderTargetManager() {
    void* p = Mem_AllocWithTlsHeap(sizeof(srRenderTargetManager), g_heap);
    if (!p)
        throw std::bad_alloc();
    g_manager = new (p) srRenderTargetManager;
}
