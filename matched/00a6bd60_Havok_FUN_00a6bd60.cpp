// STATUS: PARTIAL
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /GS-
struct Ref {
  char pad[4];
  unsigned short m_mem;
  unsigned short m_ref;
  void addRef() { if (m_mem != 0) ++m_ref; }
};
struct Base {
  virtual void v0();
  unsigned short m_mem;
  unsigned short m_ref;
  int m_8;
  int m_c;
  Base() : m_ref(1), m_8(0), m_c(0x19) {}
};
struct I1 { virtual void i1(); };
struct Obj : Base, I1 {
  Ref* m_a;
  Ref* m_b;
  Obj(Ref* a, Ref* b);
};
// FUNCTION: 00a6bd60
Obj::Obj(Ref* a, Ref* b) : m_a(a), m_b(b) {
  m_b->addRef();
  m_a->addRef();
}
