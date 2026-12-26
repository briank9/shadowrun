// FLAGS: /O2 /Gy /EHsc
// STATUS: MATCH
// DOES: [Physics] Constructor of a hkLimitedForceConstraintMotor as a copy of another one: kind, smallest and largest force.
// NAME: hkLimitedForceConstraintMotor_ctorCopy_00ab06f0
// Derived ctor from a source record: base sets vptr, word 1 and a byte; derived sets its vptr and two floats (x87 copies).
struct S { char pad[8]; unsigned char b8; float f0c; float f10; };
struct B1 {
  virtual void V1();
  char pad[2];
  short w6;
  unsigned char b8;
  B1(const S* s);
};
struct D : B1 {
  virtual void V2();
  float f0c;
  float f10;
  D(const S* s);
};
B1::B1(const S* s) { w6 = 1; b8 = s->b8; }
// FUNCTION: 00ab06f0
D::D(const S* s) : B1(s) { f0c = s->f0c; f10 = s->f10; }
