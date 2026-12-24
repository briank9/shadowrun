// STATUS: MATCH
// FLAGS: /Od /Gy
// DOES: [Animation] Finishes a step of a transition and lets go of the earlier transition it started from when that has ended.
// NAME: Anim::AnimTransition::FinishStep
struct Holder {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
  virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
  virtual void v10();
  bool Check();
};
struct Trans {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
  virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
  virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
  virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
  virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b();
  virtual void v1c(); virtual void v1d(int a); virtual void v1e(int a);
  char pad_4[0x20];
  int field_24;
};
struct AnimTransition {
  char pad_0[0x1c];
  int field_1c;
  char pad_20[0x20];
  Holder* obj_40;
  char pad_44[0x50];
  Trans* ptr_94;
  void vf1E(int a);
};

// FUNCTION: 004a3f30
void AnimTransition::vf1E(int a) {
  if (ptr_94 != 0) {
    ptr_94->v1e(a);
    if (field_1c != 0x1a || ptr_94->field_24 == 6) {
      ptr_94->v1d(a);
      ptr_94 = 0;
      obj_40 = 0;
    } else {
      ptr_94->v11();
    }
  } else {
    if (obj_40 != 0 && obj_40->Check()) {
      obj_40->v10();
    }
  }
}
