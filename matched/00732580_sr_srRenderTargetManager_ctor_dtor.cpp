// STATUS: MATCH
// DOES: [Rendering] Creates the manager of the render targets of the game; the game does not seem to use this copy.
// NAME: sr::srRenderTargetManager::srRenderTargetManager
extern char srRenderTargetManager_vftable;

struct BaseManager {
  void* vptr_0;
  void __thiscall ctor_dtor();
};

namespace sr {
struct srRenderTargetManager {
  void* vptr_0;
  char pad_0[0x28];
  int f2c;
  char f30;
  char pad_1[3];
  float f34;
  float f38;
  char f3c;
  srRenderTargetManager* __thiscall ctor_dtor();
};
}

// FUNCTION: 00732580
sr::srRenderTargetManager* __thiscall sr::srRenderTargetManager::ctor_dtor() {
  ((BaseManager*)this)->ctor_dtor();
  this->f3c = 0;
  this->f2c = 0;
  this->f30 = 0;
  this->vptr_0 = (void*)&srRenderTargetManager_vftable;
  this->f38 = 1.0f;
  this->f34 = 1.0f;
  return this;
}
