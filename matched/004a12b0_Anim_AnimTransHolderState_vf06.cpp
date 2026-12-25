// STATUS: MATCH
// DOES: [Animation] Always returns zero; virtual function 6 of Anim::BlenderNodeBase and 33 more classes.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
namespace Anim {
struct AnimTransHolderState {
  virtual void vf00(void);
  virtual void vf01(void);
  virtual void vf02(void);
  virtual void vf03(int);
  virtual void vf04(void);
  virtual int vf05(void);
  virtual int vf06(void);
  virtual void vf07(int);
  virtual void vf08(int);
};
}

// FUNCTION: 004a12b0
int Anim::AnimTransHolderState::vf06(void) {
  return 0;
}
