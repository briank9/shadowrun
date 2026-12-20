// STATUS: MATCH
// FLAGS: /O1 /Gy
struct Ent { int a; int b; };
struct S { char pad_0[8]; Ent** arr; int FUN_00b99a54(int i); };
// FUNCTION: 00b99a54
int S::FUN_00b99a54(int i) { return arr[i]->b; }
