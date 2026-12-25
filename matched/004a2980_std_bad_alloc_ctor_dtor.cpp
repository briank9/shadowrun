// STATUS: MATCH
// DOES: [Animation] Creates a slot for a set of transitions of which one is chosen by chance.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
#include <new>

void* __stdcall Mem_AllocWithTlsHeap(unsigned int size, int heap);
extern int g_SlotHeap;
extern int g_SlotArgB;

struct MultiHolderSlotB {
    int data[13];
    static void* operator new(unsigned int size) {
        void* p = Mem_AllocWithTlsHeap(size, g_SlotHeap);
        if (p == 0) throw std::bad_alloc();
        return p;
    }
    static void operator delete(void* p);
    MultiHolderSlotB(int a);
};

// FUNCTION: 004a2980
MultiHolderSlotB* MultiHolderSlotB_Create()
{
    return new MultiHolderSlotB(g_SlotArgB);
}
