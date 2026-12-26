// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [Font] Constructor of the two stores of up to 100 spare objects for letters and texture parts.
// NAME: XuiGlyphPools_ctor
void __cdecl G_98924c(void* p, int zero, int n);
struct Obj { char pad_0[0x190]; int a190; char pad_194[0x324 - 0x194]; int a324; Obj* FUN_00ba74b1(); };
// FUNCTION: 00ba74b1
Obj* Obj::FUN_00ba74b1() { a190 = 0; G_98924c(this, 0, 100); a324 = 0; G_98924c(&a190 + 1, 0, 100); return this; }
