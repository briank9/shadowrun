// STATUS: MATCH
// FLAGS: /Od /Gy
// DOES: [Animation] Lets the animation of a state, if there is one, add its pose with a given strength.
// NAME: Anim::AnimHolderState::AddPose
struct TransObj {
  virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
  virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
  virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11();
  virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15();
  virtual void Slot16(unsigned int a, float b);
};
namespace Anim {
struct AnimTransHolderState {
  char pad_0[0x24];
  TransObj* object_24;
  void vf0D(unsigned int a, float b, unsigned int c);
};
// FUNCTION: 004a3d00
void AnimTransHolderState::vf0D(unsigned int a, float b, unsigned int c) {
  TransObj* p = object_24;
  if (p != 0) {
    p->Slot16(a, b);
  }
}
}
