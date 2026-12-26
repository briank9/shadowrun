// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Clears +0x00 and +0x08 of the object, stores the argument at +0x04 and returns the object.
// NAME: Xui_Obj_Init_00b97621
struct S97621 { int f0; int f4; int f8; S97621* Set(int v); };

// FUNCTION: 00b97621
S97621* S97621::Set(int v) {
  f0 = 0;
  f8 = 0;
  f4 = v;
  return this;
}
