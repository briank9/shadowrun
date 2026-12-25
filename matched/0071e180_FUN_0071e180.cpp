// STATUS: MATCH (thiscall member forwarding to another member on this)
// DOES: [Network] Writes a number with the given number of bits into a message.
// FUNCTION: 0071e180
struct S { int G1(int* p, int v); int Fn(int a, int b, int c); };
int S::Fn(int a, int b, int c) { return G1(&b, c); }
