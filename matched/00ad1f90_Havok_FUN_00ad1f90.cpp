// STATUS: MATCH (gen_clusters: E27)
// float setter; this library was built without /arch:SSE2 (x87 fld/fstp).
// FLAGS: /O2 /Gy /EHsc
// DOES: [Physics] Stores the argument at +0x10 of the object.
// NAME: Havok_SetValue_10_00ad1f90
struct X { char pad[0x10]; float f; void Set(float v); };

// FUNCTION: 00ad1f90
void X::Set(float v) { f = v; }
