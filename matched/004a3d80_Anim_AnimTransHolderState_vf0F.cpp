// STATUS: MATCH
// FLAGS: /Od
// DOES: [Animation] Starts the animation of a state.
// NAME: Anim::AnimHolderState::Play
struct Child {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
  virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
  virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
  virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
  virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b();
  virtual void v1c(); virtual void v1d(); virtual void v1e();
  virtual void vf1f(float a, float b);
};
struct AnimState { virtual void vf00(); virtual void vf0F(); };
struct AnimTransHolderState : AnimState {
  char pad_4[0x20];
  Child* child;      // +0x24
  char pad_28[4];
  char flag;         // +0x2c
  void vf0F();
};

// FUNCTION: 004a3d80
void AnimTransHolderState::vf0F() {
  AnimState::vf0F();
  flag = 0;
  Child* c = child;
  if (c != 0)
    c->vf1f(0.0f, 1.0f);
}

