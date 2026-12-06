// STATUS: MATCH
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
