// STATUS: MATCH
// FLAGS: /O1 /Gy
int __stdcall Callee_FUN_00baf33d(int a, int b);
struct Obj4 { char pad_0[4]; int f4; int Fwd(int x); };
// FUNCTION: 00baf33d
int Obj4::Fwd(int x) { return Callee_FUN_00baf33d(f4, x); }
