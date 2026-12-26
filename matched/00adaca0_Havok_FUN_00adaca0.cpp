// STATUS: MATCH (gen_clusters: I53)
// DOES: [Physics] Stores the low 16 bits of the second argument at +0x00 of the object, copies 10 bytes from +0x02 of the first argument to +0x02 and returns the object.
// NAME: Havok_Obj_Init_00adaca0
// `X(const X& o, short a) : w0(a), w2(o.w2), d4(o.d4), d8(o.d8) {}`.
struct X { short w0; short w2; int d4; int d8; X(const X& o, short a); };

// FUNCTION: 00adaca0
X::X(const X& o, short a) : w0(a), w2(o.w2), d4(o.d4), d8(o.d8) {}
