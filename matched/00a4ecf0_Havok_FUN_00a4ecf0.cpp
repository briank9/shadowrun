// STATUS: MATCH
// DOES: [Core] Stores the argument plus 12 at +0x00 and returns the object.
// NAME: Havok_Obj_Init_00a4ecf0
struct R { char* v; R* Set(char* p); };
// FUNCTION: 00a4ecf0
R* R::Set(char* p) { v = p + 0xc; return this; }
