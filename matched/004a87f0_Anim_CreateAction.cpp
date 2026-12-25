// STATUS: MATCH
// DOES: [Animation] Creates an animation action (0xb0 bytes).
// /Od module built with /Ob1: the inline (throwing) class operator new is not expanded, but the failed inline attempt leaves 4 dead temps in the frame.
// FLAGS: /Od /Ob1 /EHsc
#include <new>
void* __stdcall Mem_AllocWithTlsHeap(unsigned int size, void* heap);
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
extern void* g_heap;
namespace Anim {
struct AnimAction {
  AnimAction(int owner);
  static void* operator new(unsigned int size) { void* p = Mem_AllocWithTlsHeap(size, g_heap); if (p == 0) throw std::bad_alloc(); return p; }
  static void operator delete(void* p) { Mem_FreeOrRelease(p, g_heap); }
  char pad_0[0xb0];
};
}
extern int g_AnimActionOwner;

// FUNCTION: 004a87f0
Anim::AnimAction* Anim_CreateAction() {
  Anim::AnimAction* p;
  p = new Anim::AnimAction(g_AnimActionOwner);
  return p;
}
