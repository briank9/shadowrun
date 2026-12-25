// STATUS: MATCH
// DOES: [Core] Sets the 32-bit value at offset 0x14 of the object to zero and sets the float at offset 4 of the object to 3.40282e+38.
struct Rec_0060eba0 {
  char pad[4];
  float f4;
  char pad2[0xc];
  int f14;
  void Reset();
};

// FUNCTION: 0060eba0
void Rec_0060eba0::Reset() {
  f14 = 0;
  f4 = 3.40282e+38f;
}
