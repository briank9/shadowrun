// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /GS-
// DOES: [Physics] Constructor of a filter by groups that was loaded from a file: only sets its vtables.
// NAME: hkGroupCollisionFilter_ctorFinish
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
  int pad18;
  int pad1c;
  int m_type;
  FilterBase() : m_type(0) {}
};
struct hkGroupCollisionFilter : FilterBase {
  hkGroupCollisionFilter(int x);
};
// FUNCTION: 00b57b70
hkGroupCollisionFilter::hkGroupCollisionFilter(int x) {}
