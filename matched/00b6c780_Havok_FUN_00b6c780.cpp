// STATUS: MATCH
// DOES: [Physics] Copies 20 bytes from +0x04 of the argument to +0x04 and returns the object.
// NAME: Havok_Obj_Init_00b6c780
struct S6c780 {
  char p0[4];
  unsigned short a4;
  unsigned short a6;
  unsigned int b8;
  unsigned int bc;
  unsigned int b10;
  unsigned int b14;
  S6c780* Copy(const S6c780* s);
};
// FUNCTION: 00b6c780
S6c780* S6c780::Copy(const S6c780* s) {
  a4 = s->a4;
  a6 = s->a6;
  b8 = s->b8;
  bc = s->bc;
  b10 = s->b10;
  b14 = s->b14;
  return this;
}
