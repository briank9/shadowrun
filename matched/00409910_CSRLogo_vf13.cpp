// STATUS: MATCH
// DOES: [Menus] Sets the byte at offset 0x50 of the object to 1; virtual function 19 of CXUIBaseScene and 54 more classes.
struct CSRLogo {
  char pad_4[0x4c];
  bool field_50;
  virtual void vf13();
};

// FUNCTION: 00409910
void CSRLogo::vf13() {
  field_50 = true;
}
