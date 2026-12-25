// STATUS: MATCH
// DOES: [Animation] Hands the object to virtual function 17 of the given element and sets the bit 4 in the flags of that element.
struct Foo;
struct Obj {
  virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3();
  virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7();
  virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11();
  virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15();
  virtual void d16();
  virtual void vf44(Foo*);
  char pad_4[0x80];
  int flags_84;
};
struct Foo {
  void Bar(Obj* p);
};
// FUNCTION: 005115c0
void Foo::Bar(Obj* p) {
  p->vf44(this);
  p->flags_84 |= 4;
}
