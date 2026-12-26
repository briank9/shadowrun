// STATUS: MATCH (gen_clusters: E27)
// float setter; this library was built without /arch:SSE2 (x87 fld/fstp).
// FLAGS: /O2 /Gy /EHsc
// DOES: [Physics] Stores the argument at +0xd4 of the object.
// NAME: Havok_SetValue_d4
struct X { char pad[0xd4]; float f; void Set(float v); };

// FUNCTION: 00aa4420
void X::Set(float v) { f = v; }
