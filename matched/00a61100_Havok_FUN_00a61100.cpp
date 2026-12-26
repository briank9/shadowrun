// STATUS: MATCH
// DOES: [Physics] Stores the first argument at +0x00 of the object, stores the second argument at +0x04 and stores the third argument at +0x08.
// NAME: Havok_Obj_StoreValues_00a61100
struct Tri { int x, y, z; void Set(int a, int b, int c); };
// FUNCTION: 00a61100
void Tri::Set(int a, int b, int c) { x = a; y = b; z = c; }
