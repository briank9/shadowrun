// STATUS: MATCH
// DOES: [Physics] Clears +0x00 of the object, stores the first argument at +0x04, stores the second argument at +0x08 and returns the object.
// NAME: Havok_Obj_Init_00ad9b40
struct Pair_00ad9b40 {
  bool flag;
  int a;
  int b;
  // FUNCTION: 00ad9b40
  Pair_00ad9b40(int x, int y);
};
Pair_00ad9b40::Pair_00ad9b40(int x, int y) : flag(false), a(x), b(y) {}
