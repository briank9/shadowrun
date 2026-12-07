// STATUS: MATCH
// Anim::AnimMultiHolder::vf0B: forward the argument to slot 11 of each holder's inner object.
struct Inner {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
  virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void va();
  virtual void vb(int arg);
};
struct Holder { int pad_0[2]; Inner* inner; };
struct AnimMultiHolder {
  int pad_0[2];
  Holder* m_holders[5];                                // +0x08
  int m_count;                                         // +0x1c
  void vf0B(int arg);
};

// FUNCTION: 004a2af0
void AnimMultiHolder::vf0B(int arg) {
  for (int i = 0; i < m_count; ++i)
    m_holders[i]->inner->vb(arg);
}
