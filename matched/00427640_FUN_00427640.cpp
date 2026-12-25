// STATUS: MATCH
// DOES: [Menus] Passes the handle at the start of the object to a function of the menu system and returns its result.
// FUNCTION: 00427640 ?FUN_00427640@S00427640@@QAEXXZ
struct S00427640 { int f0; void FUN_00427640(); };
void __stdcall DestroyPool00427640(int v);
void S00427640::FUN_00427640() { DestroyPool00427640(f0); }
