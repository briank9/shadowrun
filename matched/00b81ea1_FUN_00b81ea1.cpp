// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Returns a field of an entry of a text table, given its number; does nothing without a table.
// NAME: XuiStringTable_GetEntryField_00b81ea1
struct Obj { void Do(int v); };
Obj* __stdcall Get(int a);
void __stdcall Outer(int a, int b) { Obj* o = Get(a); if (o) o->Do(b); }
// FUNCTION: 00b81ea1
