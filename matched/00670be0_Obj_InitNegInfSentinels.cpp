// STATUS: MATCH
struct Bounds {
  char pad_0[0x4];
  int lo;
  int hi;
  char pad_c[0x400c - 0xc];
  int flag;
  Bounds* ResetToInvalid();
};

// FUNCTION: 00670be0
Bounds* Bounds::ResetToInvalid() {
  lo = (int)0x80000000;
  hi = (int)0x80000000;
  flag = 1;
  return this;
}
