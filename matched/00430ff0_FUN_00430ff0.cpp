// STATUS: MATCH
// DOES: [Menus] Passes the handle at the start of the object to a function of the menu system and returns its result.
// FUNCTION: 00430ff0
struct S00430ff0 { int f0; void FUN_00430ff0(); };
void __stdcall DestroyPool00430ff0(int v);
void S00430ff0::FUN_00430ff0() { DestroyPool00430ff0(f0); }
