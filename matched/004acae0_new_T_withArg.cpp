// STATUS: MATCH
// DOES: [Animation] Creates a slot of an animation mix by speed whose playing speed is limited, on the heap for animations.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
#include <new>

void* __stdcall Mem_AllocWithTlsHeap(unsigned int size, int heap);
extern int g_SlotHeap;
extern int g_SlotArgA;

struct Obj_004acae0 {
    char data[0x28];
    static void* operator new(unsigned int size) {
        void* p = Mem_AllocWithTlsHeap(size, g_SlotHeap);
        if (p == 0) throw std::bad_alloc();
        return p;
    }
    static void operator delete(void* p);
    Obj_004acae0(int a);
};

// FUNCTION: 004acae0
Obj_004acae0* Obj_004acae0_Create()
{
    return new Obj_004acae0(g_SlotArgA);
}
