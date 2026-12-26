// STATUS: MATCH (gen_clusters: E22)
// DOES: [Physics] Stores the first argument at +0x00 of the object, stores the second argument at +0x04 and returns the object.
// NAME: Havok_Obj_Init_00b49f40
// two-int ctor `: a(x), b(y)`.
struct P { int a, b; P(int x, int y); };

// FUNCTION: 00b49f40
P::P(int x, int y) : a(x), b(y) {}
