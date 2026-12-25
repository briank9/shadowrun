// STATUS: MATCH
// DOES: [Animation] Creates an animation mix with weights (0x88 bytes).
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
#include <new>

void* __stdcall Mem_AllocWithTlsHeap(unsigned int size, int heap);
extern int g_SlotHeap;
extern int g_SlotArgA;

struct AnimBlenderX {
    int data[34];
    static void* operator new(unsigned int size) {
        void* p = Mem_AllocWithTlsHeap(size, g_SlotHeap);
        if (p == 0) throw std::bad_alloc();
        return p;
    }
    static void operator delete(void* p);
    AnimBlenderX(int a);
};

// FUNCTION: 004a9e00
AnimBlenderX* AnimBlenderX_Create()
{
    return new AnimBlenderX(g_SlotArgA);
}
