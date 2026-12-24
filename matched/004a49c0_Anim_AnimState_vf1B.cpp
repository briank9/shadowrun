// STATUS: MATCH
// DOES: [Animation] Probably: Adds the facial pose that belongs to a state, or the neutral face when it is missing.
// NAME: Anim::AnimState::AddFacialPose
namespace Anim {
struct Item {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
  virtual void v0c(); virtual void Update(float, int); virtual void v0e(); virtual void v0f();
  virtual void Blend(void*, float); virtual void v11(); virtual void v12(); virtual void v13();
  virtual void Reset();
};
struct Flags {
  bool* values;
};
struct AnimState {
  char pad[0x1c];
  int index;
  int Slot() const volatile { return index; }
  void vf1B(Item**, Flags*, Flags*, void*, float, float);
};

// FUNCTION: 004a49c0
void AnimState::vf1B(Item** items, Flags* resets, Flags* updates, void* arg,
                     float weight, float time) {
  if (index == 25)
    return;
  int i = Slot();
  if (!items[i])
    i = 12;
  if (!updates->values[i]) {
    updates->values[i] = true;
    items[i]->Update(time, 1);
  }
  if (!resets->values[i]) {
    resets->values[i] = true;
    items[i]->Reset();
  }
  items[i]->Blend(arg, weight);
}
}
