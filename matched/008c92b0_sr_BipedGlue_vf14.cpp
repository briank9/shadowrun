// STATUS: MATCH
// sr::BipedGlue::vf14: releases three listener-held fields (+0xb4, +0xb0, +0xe0). Each one that is set is
// refcount-incremented, removed from the listener manager stored in the owner passed as param_2
// (owner+0x154), then decremented. Finally it calls the base class vf14 with the same two arguments.
// FLAGS: /O2 /Gy
// DOES: [Physics] Takes the physics body of a character with its pick-up area out of the world.
// NAME: sr::BipedGlue::RemoveFromWorld

struct Listenable {
  void IncrementIfFlagged();
  void DecrementRefAndRelease();
};

struct ListenerMgr {
  void RemoveListener(Listenable* l);
};

struct Owner {
  char pad_0[0x154];
  ListenerMgr* mgr_154;
};

struct CharacterPhantomGlue {
  void vf14(int a, int b);
};

struct BipedGlue {
  char pad_0[0xb0];
  Listenable* field_b0;
  Listenable* field_b4;
  char pad_b8[0x28];
  Listenable* field_e0;
  void vf14(int param_2, int param_3);
};

// FUNCTION: 008c92b0
void BipedGlue::vf14(int param_2, int param_3) {
  if (this->field_b4 != 0) {
    this->field_b4->IncrementIfFlagged();
    ((Owner*)param_2)->mgr_154->RemoveListener(this->field_b4);
    this->field_b4->DecrementRefAndRelease();
  }
  if (this->field_b0 != 0) {
    this->field_b0->IncrementIfFlagged();
    ((Owner*)param_2)->mgr_154->RemoveListener(this->field_b0);
    this->field_b0->DecrementRefAndRelease();
  }
  if (this->field_e0 != 0) {
    this->field_e0->IncrementIfFlagged();
    ((Owner*)param_2)->mgr_154->RemoveListener(this->field_e0);
    this->field_e0->DecrementRefAndRelease();
  }
  ((CharacterPhantomGlue*)this)->CharacterPhantomGlue::vf14(param_2, param_3);
}
