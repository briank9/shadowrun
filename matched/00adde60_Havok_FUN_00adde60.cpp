// STATUS: MATCH
struct Hk_Rec12 {
  short tag;
  short s;
  int a;
  int b;
  Hk_Rec12* Assign(const Hk_Rec12* p);
};
// FUNCTION: 00adde60
Hk_Rec12* Hk_Rec12::Assign(const Hk_Rec12* p) {
  tag = 3;
  s = p->s;
  a = p->a;
  b = p->b;
  return this;
}
