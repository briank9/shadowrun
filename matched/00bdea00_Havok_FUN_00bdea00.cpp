// STATUS: MATCH (gen_clusters: E27)
// float setter; this library was built without /arch:SSE2 (x87 fld/fstp).
// FLAGS: /O2 /Gy /EHsc
// DOES: [Physics] Stores the argument at +0x2c of the object.
// NAME: Havok_SetValue_2c_00bdea00
struct X { char pad[0x2c]; float f; void Set(float v); };

// FUNCTION: 00bdea00
void X::Set(float v) { f = v; }
