// STATUS: MATCH
// NAME: Anim::AnimMultiHolder::SetSpeed
// DOES: [Animation] Sets the speed of all animations in the holder.
// Anim::AnimMultiHolder::vf18: forward one float argument to slot 24 of each holder's inner object.
struct Inner {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
  virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void va();
  virtual void vb(int arg);
  virtual void vc(); virtual void vd(); virtual void ve(); virtual void vf(); virtual void v10(); virtual void v11();
  virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16();
  virtual void v17(int a, int b, int c, int d);
  virtual void v18(float f);
};
struct Holder { int pad_0[2]; Inner* inner; };
struct AnimMultiHolder {
  int pad_0[2];
  Holder* m_holders[5];                                // +0x08
  int m_count;                                         // +0x1c
  void vf18(float f);
};

// FUNCTION: 004a2db0
void AnimMultiHolder::vf18(float f) {
  for (int i = 0; i < m_count; ++i)
    m_holders[i]->inner->v18(f);
}
