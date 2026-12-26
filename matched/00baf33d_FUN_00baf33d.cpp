// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [Image] Calls Copy_ReverseQuad (00bb2f67) with the value at +0x04 of the object and the argument and returns its result.
// NAME: Call_Copy_ReverseQuad
int __stdcall Callee_FUN_00baf33d(int a, int b);
struct Obj4 { char pad_0[4]; int f4; int Fwd(int x); };
// FUNCTION: 00baf33d
int Obj4::Fwd(int x) { return Callee_FUN_00baf33d(f4, x); }
