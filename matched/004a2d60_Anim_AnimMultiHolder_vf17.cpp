// STATUS: MATCH
// DOES: [Animation] Passes the call with its four arguments to the same virtual function (23) of all animations of the set.
// Anim::AnimMultiHolder::vf17: forward the four arguments to slot 23 of each holder's inner object.
struct Inner {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
  virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void va();
  virtual void vb(int arg);
  virtual void vc(); virtual void vd(); virtual void ve(); virtual void vf(); virtual void v10(); virtual void v11();
  virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16();
  virtual void v17(int a, int b, int c, int d);
};
struct Holder { int pad_0[2]; Inner* inner; };
struct AnimMultiHolder {
  int pad_0[2];
  Holder* m_holders[5];                                // +0x08
  int m_count;                                         // +0x1c
  void vf17(int a, int b, int c, int d);
};

// FUNCTION: 004a2d60
void AnimMultiHolder::vf17(int a, int b, int c, int d) {
  for (int i = 0; i < m_count; ++i)
    m_holders[i]->inner->v17(a, b, c, d);
}
