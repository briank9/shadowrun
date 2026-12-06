// STATUS: 96.9% original frame is 0x10 bytes bigger (4 unused dword temps between the new-expression temps and the ?: temp, cond temp at ebp-0x2c); source of the extra temps not found
// FLAGS: /Od /EHsc
namespace Anim {
struct AnimTransition {
  AnimTransition(int owner);
  static void* operator new(unsigned int size);
  static void operator delete(void* p);
  char pad_0[0xac];
};
}
extern int g_AnimTransitionOwner;

// FUNCTION: 004a8700
Anim::AnimTransition* Anim_CreateAnimTransition() {
  Anim::AnimTransition* p;
  p = new Anim::AnimTransition(g_AnimTransitionOwner);
  return p;
}
