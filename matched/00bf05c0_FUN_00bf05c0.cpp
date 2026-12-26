// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [Physics] Clears +0x0c, +0x14 of the object and +0x1c of the argument; used by Tree_InsertLeafRecord and 1 more function.
// NAME: Obj_ClearValues_00bf05c0
// FUNCTION: 00bf05c0
struct Obj {
  char pad_0[0xc];
  float f0c;
  char pad_10[4];
  float f14;
  char pad_18[4];
  float f1c;
};

// FUNCTION: 00bf05c0
void FUN_00bf05c0(Obj* o) {
  o->f0c = 0.0f;
  o->f14 = 0.0f;
  o->f1c = 0.0f;
}
