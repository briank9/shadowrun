// STATUS: MATCH (unlisted_4995)
// DOES: [Physics] Packs three numbers into the first value: the second in the bits 0 to 15, the third from bit 15 on, the first from bit 27 on.
struct P { unsigned v; P* Pack(int a, unsigned short w, unsigned c); };
// FUNCTION: 007aa8a0
P* P::Pack(int a, unsigned short w, unsigned c) { v = ((((unsigned)a << 12) | c) << 15) | w; return this; }
