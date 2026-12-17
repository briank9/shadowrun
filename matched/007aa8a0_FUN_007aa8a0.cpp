// STATUS: MATCH (unlisted_4995)
struct P { unsigned v; P* Pack(int a, unsigned short w, unsigned c); };
// FUNCTION: 007aa8a0
P* P::Pack(int a, unsigned short w, unsigned c) { v = ((((unsigned)a << 12) | c) << 15) | w; return this; }
