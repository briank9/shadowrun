// STATUS: MATCH (gen_clusters: I53)
// DOES: [Physics] Stores the low 16 bits of the first argument at +0x00 of the object, copies 10 bytes from +0x02 of the second argument to +0x02 and returns the object.
// NAME: Havok_Obj_Init_00ada210
// `X(short a, const X& o) : w0(a), w2(o.w2), d4(o.d4), d8(o.d8) {}`.
struct X { short w0; short w2; int d4; int d8; X(short a, const X& o); };

// FUNCTION: 00ada210
X::X(short a, const X& o) : w0(a), w2(o.w2), d4(o.d4), d8(o.d8) {}
