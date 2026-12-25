// STATUS: MATCH
// DOES: [Animation] Prepares all parts of the animation for a strike.
struct Inner {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
  virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void va();
  virtual void vb(int arg);
  virtual void vc(); virtual void vd(); virtual void ve(); virtual void vf(); virtual void v10(); virtual void v11();
  virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16();
  virtual void v17(int a, int b, int c, int d);
};
struct Holder { int pad_0[5]; Inner* inner; };
struct MeleeComboHolder {
  int pad_0[2];
  Holder* m_holders[5];
  int m_count;
  void vf17(int a, int b, int c, int d);
};

// FUNCTION: 008c0680
void MeleeComboHolder::vf17(int a, int b, int c, int d) {
  for (int i = 0; i < m_count; ++i)
    m_holders[i]->inner->v17(a, b, c, d);
}
