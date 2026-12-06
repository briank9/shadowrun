// STATUS: 96.9% same as 004a8700: original frame is 0x10 bytes bigger (4 unused dword temps before the ?: temp at ebp-0x2c)
// FLAGS: /Od /EHsc
namespace Anim {
struct AnimAction {
  AnimAction(int owner);
  static void* operator new(unsigned int size);
  static void operator delete(void* p);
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
