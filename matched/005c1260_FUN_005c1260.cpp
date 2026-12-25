// STATUS: MATCH
// DOES: [AI] Copies 28 bytes from the given record to the object and returns the object.
// FLAGS: /O2 /Gy /arch:SSE2
struct V3 { int x, y, z; };
struct Blk { V3 p; int c; float e; int f, g; Blk& operator=(const Blk& o); };
// FUNCTION: 005c1260
Blk& Blk::operator=(const Blk& o) { p = o.p; c = o.c; e = o.e; f = o.f; g = o.g; return *this; }
