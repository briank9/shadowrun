// STATUS: MATCH
// FLAGS: /Od /Gy
// DOES: [Animation] Returns where the animation of a state is at the moment, or -1 without an animation.
// NAME: Anim::AnimHolderState::GetPosition
// FUNCTION: 004a3ba0
struct Obj {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
  virtual void v12(); virtual void v13();
  virtual float s14();
};
namespace Anim {
struct AnimTransHolderState {
  char pad_0[0x24];
  Obj* obj;
  float vf0B();
};
}
float Anim::AnimTransHolderState::vf0B() {
  Obj* o = this->obj;
  if (o != 0)
    return o->s14();
  return -1.0f;
}
