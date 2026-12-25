// STATUS: MATCH
// DOES: [Physics] Sets the 32-bit value at offset 0x14 of the object to zero and sets the float at offset 4 of the object to 1.
struct Rec_0060c6d0 {
  char pad[4];
  float f4;
  char pad2[0xc];
  int f14;
  void Reset();
};

// FUNCTION: 0060c6d0
void Rec_0060c6d0::Reset() {
  f14 = 0;
  f4 = 1.0f;
}
