// STATUS: MATCH
// DOES: [Lights] Copies the state of a light.
// NAME: LightState_Copy
struct Mat3x4 {
  int m[12];
  Mat3x4* CopyFromBlock(const Mat3x4* o);
};
struct Obj {
  Mat3x4 mat;
  float f30, f34, f38, f3c, f40, f44, f48, f4c, f50, f54, f58, f5c, f60, f64;
  int f68, f6c, f70, f74;
  char pad_78[2];
  char b7a, b7b;
  Obj* CopyStateFromOther(const Obj* o);
};
// FUNCTION: 0054c8c0
Obj* Obj::CopyStateFromOther(const Obj* o) {
  mat.CopyFromBlock(&o->mat);
  f74 = o->f74;
  f30 = o->f30; f34 = o->f34; f38 = o->f38; f3c = o->f3c; f40 = o->f40; f44 = o->f44;
  f4c = o->f4c;
  f68 = o->f68;
  f50 = o->f50; f54 = o->f54; f58 = o->f58; f5c = o->f5c; f60 = o->f60; f64 = o->f64;
  f6c = o->f6c; f70 = o->f70;
  b7a = o->b7a; b7b = o->b7b;
  f48 = o->f48;
  return this;
}
