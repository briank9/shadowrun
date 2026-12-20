// STATUS: MATCH (single polymorphic Base81 with member init list + opaque Sub81 ctor)
// FLAGS: /O2 /Gy
struct Sub81 {
  int s;
  Sub81();
};
struct Base81 {
  virtual void Vf() {}
  short s4;
  short s6;
  int v8;
  Base81(int v) : s6(1), v8(v) {}
};
struct Obj81 : Base81 {
  int padc;
  Sub81 sub;
  Obj81(int v);
};
// FUNCTION: 00a81860
Obj81::Obj81(int v) : Base81(v) {}
