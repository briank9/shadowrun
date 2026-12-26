// STATUS: MATCH
// DOES: [Core] Calls virtual function 05 of the object in the list entry chosen by the argument (4 bytes each, list at +0x2c); virtual function 0C of PC::DInput and 1 more class.
// NAME: CallVirtual_05
// PC::DInput::vf0C: forwards a virtual call (slot 5) on the element at index param of the table at +0x2c.
struct Elem {
  virtual void s0();
  virtual void s1();
  virtual void s2();
  virtual void s3();
  virtual void s4();
  virtual void s5();
};

struct DInput {
  char pad_0[0x2c];
  Elem** field_2c;
  void vf0A(int index);
  void vf0C(int index);
};

// FUNCTION: 00bcd9c0
void DInput::vf0C(int index) {
  field_2c[index]->s5();
}
