// STATUS: 00a81860 attempt 1
inline void* operator new(unsigned int, void* p) throw() { return p; }
struct Sub81 {
  int s;
  __declspec(noinline) Sub81();
};
Sub81::Sub81() { s = 0; }
struct Data81 {
  char p0[2];
  short s6;
  int v8;
  Data81(int v) throw() { s6 = 1; v8 = v; }
};
struct Poly81 {
  virtual void Vf() {}
};
struct Obj81 : Data81, Poly81 {
  int pad10;
  Sub81 sub;
  Obj81(int v);
  Obj81* Init(int v);
};
Obj81::Obj81(int v) : Data81(v) {
}
// FUNCTION: 00a81860
Obj81* Obj81::Init(int v) {
  return new (this) Obj81(v);
}
