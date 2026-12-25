// STATUS: MATCH
// DOES: [Shared] Stores the given values at offsets 0 and 4 of the object.
// FUNCTION: 00402a90
struct S { int f_0; int f_4; void Havok_FUN_00402a90(int a, int b); };
void S::Havok_FUN_00402a90(int a, int b) { f_0 = a; f_4 = b; }
