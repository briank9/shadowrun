// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [Containers] Returns the value at +0x04 of the object in the list entry chosen by the argument (4 bytes each, list at +0x08).
// NAME: Xui_List_GetEntryField_00b99a54
struct Ent { int a; int b; };
struct S { char pad_0[8]; Ent** arr; int FUN_00b99a54(int i); };
// FUNCTION: 00b99a54
int S::FUN_00b99a54(int i) { return arr[i]->b; }
