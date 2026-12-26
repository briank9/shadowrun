// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /GS-
// DOES: [Physics] Sets the tables of virtual functions of a filter list that was just loaded from a file, and its type number.
// NAME: hkCollisionFilterList_finishLoaded
struct Base {
  virtual void v0();
  unsigned short m_mem;
  unsigned short m_ref;
  Base() : m_ref(1) {}
};
struct I1 { virtual void i1(); };
struct I2 { virtual void i2(); };
struct I3 { virtual void i3(); };
struct I4 { virtual void i4(); };
struct FilterBase : Base, I1, I2, I3, I4 {
  FilterBase() {}
};
struct hkCollisionFilterList : FilterBase {
  int pad18;
  int pad1c;
  int m_type;
  hkCollisionFilterList(int x);
};
// FUNCTION: 00a6bb60
hkCollisionFilterList::hkCollisionFilterList(int x) {
  m_type = 3;
}
