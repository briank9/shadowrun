// STATUS: 10.2% frame: ours keeps this and obj in one push slot, original has sub esp,8 with two slots; same as vf0B
// FLAGS: /O2 /Oy- /Gy
struct Obj {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
  virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
  virtual void v16(); virtual void v17();
  virtual float s18();
};
extern const float g_float_default;   // [0xf0df24]

namespace Anim {
struct AnimTransHolderState {
  char pad_0[0x24];
  Obj* obj;
  float vf14();
};
}

// FUNCTION: 004a3d40
float Anim::AnimTransHolderState::vf14() {
  Anim::AnimTransHolderState* volatile me = this;
  Obj* volatile o;
  o = me->obj;
  if (o)
    return o->s18();
  return g_float_default;
}
