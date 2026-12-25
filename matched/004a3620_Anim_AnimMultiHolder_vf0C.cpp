// STATUS: MATCH
// DOES: [Animation] Prepares all animations of a random set with the three given values and picks the first one to play.
struct Inner {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
  virtual void vf0c(int a, int b, int c);
};
struct Slot { char pad_0[8]; Inner* inner; };
struct AnimMultiHolder {
  virtual void v00();
  char pad_4[4];
  Slot* slots[5];     // +0x08
  int child_count;    // +0x1c
  void Advance();
  void vf0C(int a, int b, int c);
};

// FUNCTION: 004a3620
void AnimMultiHolder::vf0C(int a, int b, int c) {
  for (int i = 0; i < child_count; i++)
    slots[i]->inner->vf0c(a, b, c);
  Advance();
}
