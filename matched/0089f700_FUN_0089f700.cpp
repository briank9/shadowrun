// STATUS: MATCH
// DOES: [Shared] Exchanges two records of 16 bytes.
struct P16 { __int64 a; __int64 b; };
// FUNCTION: 0089f700
void Swap16(P16* x, P16* y) { P16 t = *x; *x = *y; *y = t; }
