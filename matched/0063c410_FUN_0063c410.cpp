// STATUS: MATCH
struct Ifc6416 { virtual void s0(); virtual void s1(); virtual void A(int v); virtual void B(void* p); };
struct Obj6416 {
  char pad[8];
  int m8;
  void Fn(Ifc6416* p);
};
// FUNCTION: 0063c410
void Obj6416::Fn(Ifc6416* p) {
  p->A(m8);
  p->B(this);
}
