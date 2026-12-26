// STATUS: MATCH (gen_clusters: E27)
// float setter; this library was built without /arch:SSE2 (x87 fld/fstp).
// FLAGS: /O2 /Gy /EHsc
// DOES: [Physics] Stores the argument at +0xd0 of the object.
// NAME: Havok_SetValue_d0
struct X { char pad[0xd0]; float f; void Set(float v); };

// FUNCTION: 00aa4410
void X::Set(float v) { f = v; }
