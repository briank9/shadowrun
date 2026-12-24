// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// DOES: [Animation] Does nothing, because a state with aim poses has no position to set.
// NAME: Anim::AnimAimPoseHolderState::SetPosition
namespace Anim {
struct AnimAimPoseHolderState {
  virtual void vf00(void);
  virtual void vf01(void);
  virtual void vf02(void);
  virtual void vf03(void);
  virtual void vf04(void);
  virtual void vf05(void);
  virtual void vf06(void);
  virtual void vf07(void);
  virtual void vf08(void);
  virtual void vf09(void);
  virtual void vf0A(void);
  virtual void vf0D(void);
  virtual void vf0E(void);
  virtual void vf0F(void);
  virtual void vf10(void);
  virtual void vf11(void);
  virtual void vf12(void);
  virtual void vf13(void);
  virtual float vf0B(void);
  virtual void vf0C(int, int);
  virtual float vf14(void);
};
}

// FUNCTION: 004a1a70
void Anim::AnimAimPoseHolderState::vf0C(int, int) {
}
