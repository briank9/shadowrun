// STATUS: MATCH
// DOES: [Menus] Returns whether the pointer at offset 0x68 of the object is set and the value at offset 0xc is zero.
struct Ready44 { char p0[0xc]; int f0c; char p1[0x58]; int f68; int IsReady(); };
// FUNCTION: 0044ff70
int Ready44::IsReady() { if (f68 == 0 || f0c != 0) return 0; return 1; }
