// STATUS: MATCH
// DOES: [Animation] Creates the player of an animation (0x80 bytes) on the heap for animations.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
#include <new>

void* __stdcall Mem_AllocWithTlsHeap(unsigned int size, int heap);
extern int g_SlotHeap;
extern int g_SlotArgA;

struct AnimHolderX {
    int data[32];
    static void* operator new(unsigned int size) {
        void* p = Mem_AllocWithTlsHeap(size, g_SlotHeap);
        if (p == 0) throw std::bad_alloc();
        return p;
    }
    static void operator delete(void* p);
    AnimHolderX(int a);
};

// FUNCTION: 004b3380
AnimHolderX* AnimHolderX_Create()
{
    return new AnimHolderX(g_SlotArgA);
}
