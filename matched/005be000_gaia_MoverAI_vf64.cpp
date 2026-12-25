// STATUS: MATCH
// DOES: [AI] Stores a float at offset 0x188 of the object at offset 0x1d8 and sets the flag at offset 0x193 there; virtual function 100 of gaia::MoverAI.
struct MoverInner {
  char pad_0[0x188];
  float f188;
  char pad_18c[0x193 - 0x18c];
  unsigned char b193;
};
struct MoverAI {
  char pad_0[0x1d8];
  MoverInner* inner;
  void vf64(float v);
};

// FUNCTION: 005be000
void MoverAI::vf64(float v) {
  MoverInner* p = inner;
  p->b193 = 1;
  p->f188 = v;
}
