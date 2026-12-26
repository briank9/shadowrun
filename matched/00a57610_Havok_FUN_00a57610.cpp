// STATUS: MATCH
// DOES: [Physics] Stores the first argument at +0x00 of the object and stores the second argument at +0x04.
// NAME: Havok_Obj_StoreValues_00a57610
struct P2 { int x; int y; void Set(int a, int b); };
// FUNCTION: 00a57610
void P2::Set(int a, int b) { x = a; y = b; }
