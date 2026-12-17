// STATUS: 24.5% frame: original sub esp,8 with this at [ebp-8] and obj at [ebp-4]; declaring obj before me gave the best frame so far, still the push-slot/compare shape differs
// FLAGS: /O2 /Oy- /Gy
struct Obj {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
  virtual void v12(); virtual void v13();
  virtual float s14();
};
extern const float g_float_default;   // [0xf0df24]

namespace Anim {
struct AnimTransHolderState {
  char pad_0[0x24];
  Obj* obj;
  float vf0B();
};
}

// FUNCTION: 004a3ba0
float Anim::AnimTransHolderState::vf0B() {
  Obj* volatile o = this->obj;
  Anim::AnimTransHolderState* volatile me = this;
  if (o)
    return o->s14();
  return g_float_default;
}
