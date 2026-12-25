// STATUS: MATCH
// DOES: [Particles] Sets the greatest number of particles, but limits it so that all their vertices fit into 65535.
struct Obj {
  char pad0[0x51];
  unsigned char b51;                                   // +0x51
  unsigned char b52;                                   // +0x52
  char pad1[0x88 - 0x53];
  unsigned short w88;                                  // +0x88
  void SetClamped(unsigned short v);
};
// FUNCTION: 006d8940
void Obj::SetClamped(unsigned short v) {
  unsigned short prod = (unsigned short)(b52 * b51);
  w88 = v;
  if (prod > 0) {
    unsigned short q = (unsigned short)(0xffff / prod);
    w88 = v > q ? q : v;
  }
}
