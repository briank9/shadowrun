// STATUS: MATCH
// DOES: [Effects] Stores the given value at offset 0x98 of the object; virtual function 11 of PixelStorm::OrderFormEffect and 1 more class.
struct OrderFormEffect {
  char pad_0[0x98 - 4];
  float field_98;
  virtual void vf0B(float v);
};

// FUNCTION: 006a9140
void OrderFormEffect::vf0B(float v) {
  field_98 = v;
}
