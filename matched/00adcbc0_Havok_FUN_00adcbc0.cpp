// STATUS: MATCH (gen_clusters: I53)
// `X(const X& o, short a) : w0(a), w2(o.w2), d4(o.d4), d8(o.d8) {}`.
struct X { short w0; short w2; int d4; int d8; X(const X& o, short a); };

// FUNCTION: 00adcbc0
X::X(const X& o, short a) : w0(a), w2(o.w2), d4(o.d4), d8(o.d8) {}
