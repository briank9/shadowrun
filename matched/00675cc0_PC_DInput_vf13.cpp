// STATUS: MATCH
// DOES: [Input] Sets the vibration of one controller.
// NAME: PC::DInput::SetVibration
struct Elem {
  virtual void s0();
  virtual void s1();
  virtual void s2();
  virtual void s3();
  virtual void s4();
  virtual void s5();
  virtual void v6(float a, float b);
};

namespace PC {
struct DInput {
  char pad_0[0x2c];
  Elem** arr;
  int count;
  void vf13(int idx, float a, float b);
};
}

// FUNCTION: 00675cc0
void PC::DInput::vf13(int idx, float a, float b) {
  if (idx < count) {
    Elem* e = arr[idx];
    if (e != 0) {
      e->v6(a, b);
    }
  }
}
