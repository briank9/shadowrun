// STATUS: MATCH
// DOES: [Rendering] Stores a number of 3 bits in the flags at offset 0x84 (bits 5 to 7).
struct Obj5443f0 {
  char pad_0[0x84];
  int f84;
  void SetBits(int v, int unused);
};

// FUNCTION: 005443f0
void Obj5443f0::SetBits(int v, int unused) {
  f84 = (f84 & 0xffffff1f) | (v << 5);
}
