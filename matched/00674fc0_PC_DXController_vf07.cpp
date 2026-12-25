// STATUS: MATCH
// DOES: [Input] Calls virtual function 6 of the object when the flag at offset 8 is set; virtual function 7 of PC::DXController.
struct DXBase {
  virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
  virtual void s4(); virtual void s5();
  virtual void s6(float a, float b);   // slot 0x18
  int pad_4;
  char flag_8;
};

namespace PC {
struct DXController {
  DXBase base;
  void vf07();
};
}

// FUNCTION: 00674fc0
void PC::DXController::vf07() {
  if (base.flag_8 != 0) {
    DXBase* b = &base;
    b->s6(0.0f, 0.0f);
  }
}
