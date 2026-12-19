// STATUS: PARTIAL
// FLAGS: /O2 /Gy /EHsc /GS-
struct Ref {
  char pad[4];
  unsigned short m_mem;
  unsigned short m_ref;
  void addRef() { if (m_mem != 0) ++m_ref; }
};
struct Base {
  virtual void v0();
  char pad4[0xc];
  Base(int n);
};
struct Mid {
  virtual void m0();
};
struct Obj : Base, Mid {
  char pad14[4];
  Ref* m_b;
  Ref* m_a;
  float m_f20;
  Obj(Ref* a, Ref* b, float f);
};
// FUNCTION: 00a6a100
Obj::Obj(Ref* a, Ref* b, float f) : Base(2), m_b(b), m_a(a), m_f20(f) {
  m_a->addRef();
  m_b->addRef();
}
