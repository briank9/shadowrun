// STATUS: MATCH (thiscall member forwarding to another member on this)
// DOES: [Network] Reads a number with the given number of bits from a message.
// FUNCTION: 0071e1a0
struct S { int G2(int p, int v); int Fn(int a, int b, int c); };
int S::Fn(int a, int b, int c) { return G2(b, c); }
