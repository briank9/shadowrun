// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Animation] Creates an entry with transitions of a speed blender.
// NAME: Anim::TransitionSpeedBlendHolderSlot::Create
#include <new>

void* __stdcall Mem_AllocWithTlsHeap(unsigned int size, int heap);
void __stdcall Mem_Free(void* p);
extern int g_SlotHeap;
extern int g_SlotDefault;

namespace Anim {
struct TransitionSpeedBlendHolderSlot {
    int data[0x3c / 4];
    static void* operator new(unsigned int size) {
        void* p = Mem_AllocWithTlsHeap(size, g_SlotHeap);
        if (p == 0) throw std::bad_alloc();
        return p;
    }
    static void operator delete(void* p) { Mem_Free(p); }
    TransitionSpeedBlendHolderSlot(int v);
};
}

// FUNCTION: 004ad7b0
Anim::TransitionSpeedBlendHolderSlot* TransitionSpeedBlendHolderSlot_Create()
{
    return new Anim::TransitionSpeedBlendHolderSlot(g_SlotDefault);
}
