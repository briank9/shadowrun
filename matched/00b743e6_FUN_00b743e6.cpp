// STATUS: MATCH
// DOES: [UI] Copies the value at +0x00 of the object to +0x18 and returns 0.
// NAME: Xui_Obj_Copy_00b743e6
// FUNCTION: 00b743e6
struct S {
  int f_0;
  char pad_4[0x14];
  int f_18;
  int FUN_00b743e6();
};
int S::FUN_00b743e6() { f_18 = f_0; return 0; }
