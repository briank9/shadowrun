// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// DOES: [Physics] Sets the position of a phantom and enters its new box in the search structure.
// NAME: hkShapePhantom_setPosition
struct __declspec(align(16)) Xform { float t[4]; float q[4]; };
struct Vec4 { float x, y, z, w; void Set(const Vec4& o) { x = o.x; y = o.y; z = o.z; w = o.w; } };
struct Anim {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
  virtual void Sample(Vec4* pose, float time, Xform* out);
};
struct Clip { char pad_0[0x68]; float* dur; };
struct Obj {
  char pad_0[8];
  Clip* clip;
  char pad_c[4];
  Anim* anim;
  char pad_14[0x5c];
  Vec4 pose70;
  char pad_80[0x20];
  Vec4 posea0;
  void SetXform(Xform* x);
  void SetPoseAndInterpolate(Vec4* p, float t);
};
// FUNCTION: 00aaeb40
void Obj::SetPoseAndInterpolate(Vec4* p, float t) {
  posea0.Set(*p);
  if (clip != 0) {
    Xform x;
    float h = clip->dur[1] * 0.5;
    anim->Sample(&pose70, h + t, &x);
    SetXform(&x);
  }
}
