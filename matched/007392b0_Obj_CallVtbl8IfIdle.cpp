// STATUS: MATCH
// FLAGS: /O2 /Gy
struct Inner {
  virtual void f0();
  virtual void f1();
  virtual void Go();
  char pad_4[0x90];
  char flag_94;
};

struct Outer {
  char pad_0[4];
  Inner* field_4;
  void CallIdle();
};

// FUNCTION: 007392b0
void Outer::CallIdle() {
  if (field_4->flag_94 == 0) {
    field_4->Go();
  }
}
