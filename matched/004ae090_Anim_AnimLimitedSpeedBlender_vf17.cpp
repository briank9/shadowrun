// STATUS: MATCH
// DOES: [Animation] Prepares the animations of a speed blender with an animation that is already loaded.
// NAME: Anim::AnimSpeedBlender::PrepareWithAnimation
struct Child {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
  virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
  virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
  virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
  virtual void v20(); virtual void v21(); virtual void v22();
  virtual void vf17(int a, int b, int c, int d);
};
struct Slot { int pad[2]; Child* child; };
struct Base {
  char pad_0[8];
  Slot* slots[3];
  char pad_14[0xc];
  int count;
};
struct AnimLimitedSpeedBlender : Base {
  void vf17(int a, int b, int c, int d);
};

// FUNCTION: 004ae090
void AnimLimitedSpeedBlender::vf17(int a, int b, int c, int d) {
  int i = 0;
  if (0 < count) {
    Slot** p = slots;
    do {
      Child* ch = (*p)->child;
      if (ch) ch->vf17(a, b, c, d);
      i++;
      p++;
    } while (i < count);
  }
}