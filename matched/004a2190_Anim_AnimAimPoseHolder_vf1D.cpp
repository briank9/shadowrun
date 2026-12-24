// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// DOES: [Animation] Does nothing: a set of aim poses has no facial pose.
// NAME: Anim::AnimAimPoseHolder::AddFacialPose
namespace Anim {
struct AnimAimPoseHolder {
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
  virtual void vf0B(void);
  virtual void vf0C(void);
  virtual void vf0D(void);
  virtual void vf0E(void);
  virtual void vf0F(void);
  virtual void vf10(void);
  virtual void vf12(void);
  virtual void vf13(void);
  virtual void vf14(void);
  virtual void vf15(void);
  virtual void vf17(void);
  virtual void vf18(void);
  virtual void vf19(void);
  virtual void vf1A(void);
  virtual void vf1B(void);
  virtual void vf1C(void);
  virtual void vf11(int, int);
  virtual bool vf16(void);
  virtual void vf1D(int, int, int, int, int, int);
};
}

// FUNCTION: 004a2190
void Anim::AnimAimPoseHolder::vf1D(int, int, int, int, int, int) {
}
