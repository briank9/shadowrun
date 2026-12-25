// STATUS: MATCH
// DOES: [Particles] Creates the manager of all particle effects.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
#include <new>
extern void* g_heap;
void* __stdcall Mem_AllocWithTlsHeap(unsigned int size, void* heap);
struct Object {
    int data[24];
    Object() throw();
    static __forceinline void* operator new(unsigned size) {
        void* p = Mem_AllocWithTlsHeap(size, g_heap);
        if (!p) throw std::bad_alloc();
        return p;
    }
};
extern Object* g_instance;
// FUNCTION: 006a44e0
void Initialize() {
    g_instance = new Object;
}
