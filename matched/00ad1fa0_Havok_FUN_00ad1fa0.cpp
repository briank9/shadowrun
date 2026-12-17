// STATUS: MATCH (gen_clusters: E27)
// float setter; this library was built without /arch:SSE2 (x87 fld/fstp).
// FLAGS: /O2 /Gy /EHsc
struct X { char pad[0x14]; float f; void Set(float v); };

// FUNCTION: 00ad1fa0
void X::Set(float v) { f = v; }
