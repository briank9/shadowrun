// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Stores the argument at +0x00 and returns the object.
// NAME: Havok_Obj_Init_00a864e0
struct Fl { float v; Fl* Set(float x); };
// FUNCTION: 00a864e0
Fl* Fl::Set(float x) { v = x; return this; }
