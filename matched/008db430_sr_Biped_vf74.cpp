// STATUS: MATCH (ref-form on the field_2c8 store pins it before the xmm0 store)
// DOES: [Objects] Copies 12 bytes from the given record to the object (offset 0x2c0) and stores the given value at offset 0x2cc of the object; virtual function 116 of sr::Object and 6 more classes.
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
  field_2c0 = v[0]; field_2c4 = v[1]; { float& q = field_2c8; q = v[2]; } field_2cc = ww;
}
