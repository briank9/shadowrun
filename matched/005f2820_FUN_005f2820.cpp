// STATUS: MATCH
struct Src { int pad[9]; float f24; };
struct Obj {
  int pad[9];
  float f24;
  void BaseInit(Src* s);
  Obj* Init(Src* s);
};
// FUNCTION: 005f2820
Obj* Obj::Init(Src* s) {
  BaseInit(s);
  f24 = s->f24;
  return this;
}
