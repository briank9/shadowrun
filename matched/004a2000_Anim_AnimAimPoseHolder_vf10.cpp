// STATUS: MATCH
// DOES: [Animation] Adds all aim poses of a set to the pose of the character.
// NAME: Anim::AnimAimPoseHolder::AddPose
struct AimItem {
  virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
  virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
  virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11();
  virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15();
  virtual void s16(); virtual void Slot17(int a, float b);
};

class AnimAimPoseHolder {
public:
  virtual void Vf10(int a, float b);
  int pad_4;
  AimItem** items_08;
  int count_0c;
};

// FUNCTION: 004a2000
void AnimAimPoseHolder::Vf10(int a, float b) {
  int i = 0;
  if (0 < count_0c) {
    do {
      items_08[i]->Slot17(a, b);
      i = i + 1;
    } while (i < count_0c);
  }
}
