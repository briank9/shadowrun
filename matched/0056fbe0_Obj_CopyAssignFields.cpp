// STATUS: 91.4% scheduling: lea ecx,[edi+0x90] hoisted above the f74 store (tried inline operator=, types, locals, flags, ltcg)
// Obj_CopyAssignFields
struct NodeRef { void Assign(const NodeRef& o); int h; };
struct Mat3x4 { void CopyFrom(const Mat3x4& o); float m[12];
  Mat3x4& operator=(const Mat3x4& o) { CopyFrom(o); return *this; } };
struct Obj {
  char pad_0[0x10];
  int f10;
  char pad_14[0x40 - 0x14];
  float f40, f44, f48, f4c, f50, f54, f58, f5c, f60, f64, f68;
  char pad_6c[0x74 - 0x6c];
  int f74;
  char pad_78[0x90 - 0x78];
  Mat3x4 m90;
  NodeRef rc0;
  int fc4;
  void CopyAssignFields(const Obj& o);
};
// FUNCTION: 0056fbe0
void Obj::CopyAssignFields(const Obj& o) {
  rc0.Assign(o.rc0);
  fc4 = o.fc4;
  f74 = o.f74;
  f10 = o.f10;
  m90 = o.m90;
  f40 = o.f40; f44 = o.f44; f48 = o.f48; f4c = o.f4c; f50 = o.f50; f54 = o.f54;
  f58 = o.f58; f5c = o.f5c; f60 = o.f60; f64 = o.f64; f68 = o.f68;
}
