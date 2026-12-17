// STATUS: MATCH
struct SetterA {
  char pad_0[0x27a0];
  int i27a0;
  float f27a4;
  void Set(float f, int i);
};

// FUNCTION: 006633c0
void SetterA::Set(float f, int i) {
  f27a4 = f;
  i27a0 = i;
}
