// STATUS: MATCH
// DOES: [Core] Returns the value at +0x00 of the object at +0x04 of the object plus 8.
// NAME: Get_Computed_00bc6ee0
struct Node6 {
  int v;
};
struct Obj6ee0 {
  char pad_0[4];
  Node6* node;
  int FUN_00bc6ee0();
};

// FUNCTION: 00bc6ee0
int Obj6ee0::FUN_00bc6ee0() {
  return node->v + 8;
}
