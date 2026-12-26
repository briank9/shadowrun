// STATUS: MATCH (from scratch: thiscall, a == b via a - b == 0 test, /O1 gives inc)
// FLAGS: /O1 /Gy
// DOES: [UI] Returns whether the value at +0x9c of the object minus the value at +0xa0 is zero.
// NAME: Xui_Check_Field_00b9ad90
struct Pair2 { char pad_0[0x9c]; int a; int b; int Eq(); };

// FUNCTION: 00b9ad90
int Pair2::Eq() { int r = a - b; return r == 0; }
