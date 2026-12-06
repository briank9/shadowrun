// STATUS: MATCH
struct OrderFormEffect {
  char pad_0[0x98 - 4];
  float field_98;
  virtual void vf0B(float v);
};

// FUNCTION: 006a9140
void OrderFormEffect::vf0B(float v) {
  field_98 = v;
}
