// STATUS: MATCH (returns this)
// DOES: [Network] Sets the 32-bit values at offsets 4 and 8 of the object to 0x80000000, sets the 32-bit value at offset 0x4018 of the object to 1 and returns the object.
struct Bounds {
  char pad_0[0x4];
  int lo;
  int hi;
  char pad_c[0x4018 - 0xc];
  int flag;
  Bounds* ResetToInvalid();
};

// FUNCTION: 006693a0
Bounds* Bounds::ResetToInvalid() {
  lo = (int)0x80000000;
  hi = (int)0x80000000;
  flag = 1;
  return this;
}
