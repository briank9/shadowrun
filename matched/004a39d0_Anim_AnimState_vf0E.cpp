// STATUS: MATCH
// DOES: [Animation] Keeps the present blend weight of an animation state, unless it is already ending.
struct AnimState {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v0A(); virtual float v0B();
  virtual void v0C(); virtual void v0D(); virtual void vf0E(int unused);
  char pad_4[0xa];
  unsigned char byte_0e;
  float field_10;
};

// FUNCTION: 004a39d0
void AnimState::vf0E(int unused) {
  if (byte_0e == 0) {
    field_10 = v0B();
  }
}
