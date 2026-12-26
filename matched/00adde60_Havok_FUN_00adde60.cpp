// STATUS: MATCH
// DOES: [Physics] Sets +0x00 of the object to 3, copies 10 bytes from +0x02 of the argument to +0x02 and returns the object.
// NAME: Havok_Obj_Init_00adde60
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
