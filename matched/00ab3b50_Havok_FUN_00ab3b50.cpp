// STATUS: MATCH (gen_clusters: E27)
// float setter; this library was built without /arch:SSE2 (x87 fld/fstp).
// FLAGS: /O2 /Gy /EHsc
// DOES: [Physics] Stores the argument at +0x15c of the object.
// NAME: Havok_SetValue_15c
struct X { char pad[0x15c]; float f; void Set(float v); };

// FUNCTION: 00ab3b50
void X::Set(float v) { f = v; }
