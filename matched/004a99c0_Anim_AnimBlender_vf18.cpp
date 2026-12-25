// STATUS: MATCH
// NAME: Anim::AnimBlender::SetSpeed
// DOES: [Animation] Sets the speed of all animations in the blender.
// Anim::AnimBlender::vf18: forward one float argument to slot 24 of each item's inner object.
struct Inner {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
  virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void va();
  virtual void vb(int arg);
  virtual void vc(); virtual void vd(); virtual void ve(); virtual void vf(); virtual void v10(); virtual void v11();
  virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16();
  virtual void v17(int a, int b, int c, int d);
  virtual void v18(float f);
};
struct Item { int pad_0[2]; Inner* inner; };
struct AnimBlender {
  int pad_0[2];
  Item* items_08[9];                                   // +0x08
  int count_2c;                                        // +0x2c
  void vf18(float f);
};

// FUNCTION: 004a99c0
void AnimBlender::vf18(float f) {
  for (int i = 0; i < count_2c; ++i)
    items_08[i]->inner->v18(f);
}
