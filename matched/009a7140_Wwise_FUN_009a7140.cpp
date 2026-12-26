// STATUS: MATCH
// DOES: [Audio] Copies 8 bytes from +0x08 of the object to +0x00 and clears +0x08 and +0x0c.
// NAME: Wwise_Obj_Copy_009a7140
// thiscall: move the upper pair to the lower pair, zero the upper pair.
struct Pair4 {
  unsigned a, b, c, d;
  void Shift();
};

// FUNCTION: 009a7140
void Pair4::Shift() { unsigned x = c; unsigned y = d; a = x; b = y; c = 0; d = 0; }
