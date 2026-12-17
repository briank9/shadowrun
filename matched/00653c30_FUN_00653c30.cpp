// STATUS: MATCH
struct Blk6416 { int d[16]; };
struct Obj6416c : Blk6416 {
  int a40;
  int a44;
  Obj6416c& Set(const Blk6416* src, int a, int b);
};
// FUNCTION: 00653c30
Obj6416c& Obj6416c::Set(const Blk6416* src, int a, int b) {
  *(Blk6416*)this = *src;
  a40 = b;
  a44 = a;
  return *this;
}
