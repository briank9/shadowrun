// STATUS: MATCH /Od /Ob1 build + inline throwing class operator new (the 004a8700 fix, family sweep)
// DOES: [Animation] Creates a state that holds an animation (0x3c bytes).
// FLAGS: /Od /Ob1 /EHsc /Gy
#include <new>
void* __stdcall Mem_AllocWithTlsHeap(unsigned int size, void* heap);
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
extern void* g_heap;
namespace Anim {
struct HolderState {
    char pad[0x3c];
    HolderState(int owner);
    static void* operator new(unsigned int size) { void* p = Mem_AllocWithTlsHeap(size, g_heap); if (p == 0) throw std::bad_alloc(); return p; }
    static void operator delete(void* p) { Mem_FreeOrRelease(p, g_heap); }
};
}
extern int g_holderOwner;

// FUNCTION: 004a8680
Anim::HolderState* Anim_CreateHolderState() {
    Anim::HolderState* holder;
    holder = new Anim::HolderState(g_holderOwner);
    return holder;
}
