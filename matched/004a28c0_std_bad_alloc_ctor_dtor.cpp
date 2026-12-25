// STATUS: MATCH
// DOES: [Animation] Creates a slot for a set of animations of which one is chosen by chance.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
#include <new>

void* __stdcall Mem_AllocWithTlsHeap(unsigned int size, int heap);
extern int g_SlotHeap;
extern int g_SlotArgA;

struct MultiHolderSlotA {
    int data[10];
    static void* operator new(unsigned int size) {
        void* p = Mem_AllocWithTlsHeap(size, g_SlotHeap);
        if (p == 0) throw std::bad_alloc();
        return p;
    }
    static void operator delete(void* p);
    MultiHolderSlotA(int a);
};

// FUNCTION: 004a28c0
MultiHolderSlotA* MultiHolderSlotA_Create()
{
    return new MultiHolderSlotA(g_SlotArgA);
}
