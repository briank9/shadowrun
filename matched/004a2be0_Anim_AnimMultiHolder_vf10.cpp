// STATUS: MATCH
// DOES: [Animation] Adds the pose of the chosen animation of a random set to the pose of the character.
// NAME: Anim::AnimMultiHolder::AddPose
struct List { void Append(float f); void Advance(); };
struct Inner {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
  virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
  virtual void v10(List* l, float f);
};
struct Slot { char pad_0[8]; Inner* inner; };
struct AnimMultiHolder {
  virtual void v00();
  char pad_4[0x21];
  char flag;          // +0x25
  char pad_26[2];
  int cur;            // +0x28
  void vf10(List* l, float f);
};
// FUNCTION: 004a2be0
void AnimMultiHolder::vf10(List* l, float f) {
  if (cur >= 0) {
    l->Append(f);
    (*(Slot**)((char*)this + 8 + 4 * cur))->inner->v10(l, 1.0f);
    l->Advance();
  }
  flag = 0;
}