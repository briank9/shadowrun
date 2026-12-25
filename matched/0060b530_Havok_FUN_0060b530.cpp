// STATUS: MATCH
// DOES: [Physics] Sets the float at offset 0x10 of the object to 1 and sets the 32-bit value at offset 0x14 of the object to -1.
struct Rec_0060b530 {
  char pad[0x10];
  float f10;
  int f14;
  void Reset();
};

// FUNCTION: 0060b530
void Rec_0060b530::Reset() {
  f10 = 1.0f;
  f14 = -1;
}
