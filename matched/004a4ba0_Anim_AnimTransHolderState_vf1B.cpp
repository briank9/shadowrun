// STATUS: MATCH
// FLAGS: /Od /arch:SSE2
// DOES: [Animation] Probably: Adds the facial pose of a state, or the one of the animation chosen in it.
// NAME: Anim::AnimHolderState::AddFacialPose
struct ObjectApplyCallback {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
  virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
  virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
  virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
  virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b();
  virtual void v1c();
  virtual void Apply(int a, int b, int c, int d, float e, float f);   // +0x74
  bool IsA(int type);                                                 // 0x4a1210
};
extern int DAT_012779cc;

struct AnimState {
  char pad_0[0x24];
  ObjectApplyCallback* object_24;
  void vf1B(int a, int b, int c, int d, float e, float f);            // 0x4a49c0
};

struct AnimTransHolderState : AnimState {
  void vf1B(int a, int b, int c, int d, float e, float f);
};

// FUNCTION: 004a4ba0
void AnimTransHolderState::vf1B(int a, int b, int c, int d, float e, float f) {
  ObjectApplyCallback* obj = object_24;
  if (obj != 0) {
    obj->Apply(a, b, c, d, e, f);
    if (obj->IsA(DAT_012779cc))
      return;
  }
  AnimState::vf1B(a, b, c, d, e, f);
}
