// STATUS: MATCH
// FUNCTION: 00430ff0
struct S00430ff0 { int f0; void FUN_00430ff0(); };
void __stdcall DestroyPool00430ff0(int v);
void S00430ff0::FUN_00430ff0() { DestroyPool00430ff0(f0); }
