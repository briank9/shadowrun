// STATUS: MATCH
// DOES: [Audio] Clears +0x00, +0x04 and +0x08 of the object and returns 1.
// NAME: Wwise_Obj_ClearValues_0099aae0
struct Z3 { int a; int b; int c; int Clear(); };
// FUNCTION: 0099aae0
int Z3::Clear() { a = 0; b = 0; c = 0; return 1; }
