// STATUS: MATCH
// DOES: [Animation] Does nothing; an empty function; virtual function 3 of Anim::BlenderNodeBase and 33 more classes.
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

// FUNCTION: 004a1290
void Anim::AnimTransHolderState::vf03(int) {
}
