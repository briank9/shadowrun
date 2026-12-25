// STATUS: MATCH
// NAME: IO::Stream::Rewind
// DOES: [Files] Goes back to the start of a stream and forgets partly read bits.
// Class_ResetStatusM14: calls virtual slot 3 with 0, then sets field +4 to -0x14.
struct Class {
  virtual void s0();
  virtual void s1();
  virtual void s2();
  virtual void s3(int a);
  int field_4;
  void Class_ResetStatusM14();
};

// FUNCTION: 00471c30
void Class::Class_ResetStatusM14() {
  s3(0);
  field_4 = -0x14;
}
