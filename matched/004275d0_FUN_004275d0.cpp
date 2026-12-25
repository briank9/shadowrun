// STATUS: MATCH
// DOES: [Menus] Passes the handle at the start of the object to a function of the menu system and returns its result.
// FUNCTION: 004275d0
struct S004275d0 { int f0; int FUN_004275d0(); };
int __cdecl Callee004275d0(int v);
int S004275d0::FUN_004275d0() { return Callee004275d0(f0); }
