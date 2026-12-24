// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [App] Creates the movie player of the game.
// NAME: MoviePlayer_CreateGlobal
#include <new>
void* __stdcall Mem_AllocWithTlsHeap(unsigned size, void* heap);
extern void* g_heap;

struct Manager {
    char data[0x110];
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

// FUNCTION: 00731930
void CreateManager()
{
    g_manager = new Manager;
}
