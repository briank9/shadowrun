// STATUS: MATCH
// DOES: [Animation] Returns how far the present state has come, measured against its end point.
// NAME: Anim::AnimStateEngine::GetStateProgress
struct Iface_004af740 {
  virtual void s0();
  virtual void s1();
  virtual void s2();
  virtual void s3();
  virtual void s4();
  virtual void s5();
  virtual void s6();
  virtual void s7();
  virtual void s8();
  virtual void s9();
  virtual void s10();
  virtual float v11();
  char pad_4[0x34];
  float scale_38;
};
struct Obj_004af740 {
  char pad_0[0x60];
  Iface_004af740* p60;
  float GetNormalizedValue();
};
// FUNCTION: 004af740
float Obj_004af740::GetNormalizedValue() {
  Iface_004af740* p = p60;
  if (p == 0)
    return -1.0f;
  if (p->scale_38 == -3.0f)
    return p->v11();
  return p->v11() / p->scale_38;
}
