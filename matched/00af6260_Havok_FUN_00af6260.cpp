// STATUS: MATCH
// DOES: [Physics] Fills the record with the functions for shapes with a search tree.
// NAME: hkBvTreeAgent3_initAgentFunctions
extern char Vtbl_00af4fd0[];
extern char Vtbl_00af5a70[];
extern char Vtbl_00af4fb0[];
struct Hv6260 {
  void* v0;
  void* v4;
  int m8;
  int mc;
  int m10;
  int m14;
  int m18;
  int m1c;
  int m20;
  int m24;
  void* v28;
  unsigned char b2c;
};
// FUNCTION: 00af6260
void FUN_00af6260(Hv6260* p) {
  p->v0 = Vtbl_00af4fd0;
  p->v28 = Vtbl_00af5a70;
  p->m24 = 0;
  p->m8 = 0;
  p->mc = 0;
  p->m10 = 0;
  p->m14 = 0;
  p->m18 = 0;
  p->v4 = Vtbl_00af4fb0;
  p->b2c = 1;
}
