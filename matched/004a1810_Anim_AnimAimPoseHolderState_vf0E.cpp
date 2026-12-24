// STATUS: MATCH
// DOES: [Animation] Moves a state with aim poses on and updates which pose fits the aim.
// NAME: Anim::AnimAimPoseHolderState::Update
struct Child {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
  virtual void v0c();
  virtual void vf0d(float t, int f);
};
struct AnimState {
  virtual void vf00();
  char pad_4[0x9];
  char pad_e0;
  char flag;          // +0xe
  void vf0E(float t);
};
struct AnimAimPoseHolderState : AnimState {
  char pad_f[0x3c - 0x10];
  Child** items;      // +0x3c
  int count;          // +0x40
  void vf0E(float t);
};

// FUNCTION: 004a1810
void AnimAimPoseHolderState::vf0E(float t) {
  if (flag == 0) {
    AnimState::vf0E(t);
    for (int i = 0; i < count; i++)
      items[i]->vf0d(t, 1);
  }
}



