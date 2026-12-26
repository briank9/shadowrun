// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Math] Copies a sample of an angle.
// NAME: AngleSample_Copy
struct Rec24 {
  float f0;                                            // +0x00
  float f4;                                            // +0x04
  float f8;                                            // +0x08
  char pad_c[4];
  double d10;                                          // +0x10
  int i18;                                             // +0x18
  Rec24* CopyFrom(const Rec24* s);
};

// FUNCTION: 00bc8c90
Rec24* Rec24::CopyFrom(const Rec24* s) {
  f0 = s->f0;
  f4 = s->f4;
  d10 = s->d10;
  f8 = s->f8;
  i18 = s->i18;
  return this;
}
