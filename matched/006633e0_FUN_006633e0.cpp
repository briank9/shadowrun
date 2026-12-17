// STATUS: MATCH
struct SetterB {
  char pad_0[0x67d0];
  int i67d0;
  float f67d4;
  void Set(float f, int i);
};

// FUNCTION: 006633e0
void SetterB::Set(float f, int i) {
  f67d4 = f;
  i67d0 = i;
}
