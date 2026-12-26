// STATUS: MATCH
// DOES: [Physics] Writes whether the byte at +0x00 of the object differs from the second argument to the place given by the first argument.
// NAME: Havok_Check_ToResult_00a90130
struct A90130 {
  signed char v0;
  void Cmp(bool* out, unsigned char v);
};

// FUNCTION: 00a90130
void A90130::Cmp(bool* out, unsigned char v) {
  *out = (int)v0 != (int)v;
}
