// STATUS: MATCH
// DOES: [Menus] Returns the 32-bit value at offset 0x68 of the menu manager (0x11b63d8).
// FUNCTION: 0042e9f0
struct S0042e9f0Obj { char pad[0x68]; int f68; };
extern S0042e9f0Obj* g_0042e9f0;
int FUN_0042e9f0() { return g_0042e9f0->f68; }
