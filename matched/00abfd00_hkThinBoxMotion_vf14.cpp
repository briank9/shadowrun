// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// DOES: [Physics] Applies a force at a point of a body for a time.
// NAME: hkBoxMotion_applyForceAtPoint
// hkThinBoxMotion::vf14 (00abfd00)
__declspec(align(16)) struct Vec4 { float x, y, z, w; };
struct hkThinBoxMotion {
  virtual void vf00();
  virtual void vf04();
  virtual void vf08();
  virtual void vf0c();
  virtual void vf10();
  virtual void vf14();
  virtual void vf18();
  virtual void vf1c();
  virtual void vf20();
  virtual void vf24();
  virtual void vf28();
  virtual void vf2c();
  virtual void vf30();
  virtual void vf34();
  virtual void vf38();
  virtual void vf3c();
  virtual void vf40();
  virtual void vf44();
  virtual void vf48(const Vec4& v, int a);
  void apply(float s, const Vec4& d, int a) {
    Vec4 t;
    t.x = d.x * s;
    t.y = d.y * s;
    t.z = d.z * s;
    t.w = d.w * s;
    vf48(t, a);
  }
};
// FUNCTION: 00abfd00 ?apply@hkThinBoxMotion@@QAEXMABUVec4@@H@Z
void fn(hkThinBoxMotion* o, float s, const Vec4& d, int a) { o->apply(s, d, a); }
