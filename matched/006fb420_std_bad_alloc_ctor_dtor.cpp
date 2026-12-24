// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [HUD] Creates the renderer of the HUD at the start of the game.
// NAME: HudRenderer_CreateInstance
#include <new>
void* __stdcall Mem_AllocWithTlsHeap(unsigned size, void* heap);
extern void* g_heap;

struct Manager {
    char data[0xa0];
    Manager() throw();

    static void* operator new(unsigned size)
    {
        void* p = Mem_AllocWithTlsHeap(size, g_heap);
        if (!p)
            throw std::bad_alloc();
        return p;
    }
    static void operator delete(void*, int);
};
extern Manager* g_manager;

// FUNCTION: 006fb420
void CreateManager()
{
    g_manager = new Manager;
}
