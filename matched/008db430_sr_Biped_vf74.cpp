// STATUS: 76.6% sr::Biped::vf74 copies a 3-float vector to +0x2c0..+0x2c8 and stores the float arg at +0x2cc; the last two stores are swapped in our output (original stores +0x2c8 before +0x2cc).
struct Biped {
  char pad_0[0x2c0];
  float field_2c0;                                      // +0x2c0
  float field_2c4;                                      // +0x2c4
  float field_2c8;                                      // +0x2c8
  float field_2cc;                                      // +0x2cc
  void vf74(float* v, float w);
};

// FUNCTION: 008db430
void Biped::vf74(float* v, float w) {
  float ww = w;
  field_2c0 = v[0];
  field_2c4 = v[1];
  field_2c8 = v[2];
  field_2cc = ww;
}
