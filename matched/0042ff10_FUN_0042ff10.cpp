// STATUS: MATCH
// DOES: [Menus] Passes the handle at the start of the object to a function of the menu system and returns its result.
// FUNCTION: 0042ff10
struct S0042ff10 { int f0; void FUN_0042ff10(); };
void __stdcall DestroyPool0042ff10(int v);
void S0042ff10::FUN_0042ff10() { DestroyPool0042ff10(f0); }
