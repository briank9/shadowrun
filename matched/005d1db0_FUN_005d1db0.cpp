// STATUS: MATCH
// DOES: [AI] Copies a place of a cell with its value.
struct Src { int pad[8]; float f20; };
struct Obj {
  int pad[8];
  float f20;
  void BaseInit(Src* s);
  Obj* Init(Src* s);
};
// FUNCTION: 005d1db0
Obj* Obj::Init(Src* s) {
  BaseInit(s);
  f20 = s->f20;
  return this;
}
