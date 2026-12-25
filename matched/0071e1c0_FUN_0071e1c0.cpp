// STATUS: MATCH (thiscall member forwarding to another member on this)
// DOES: [Network] Writes a 16-bit number with the given number of bits into a message.
// FUNCTION: 0071e1c0
struct S { int G3(int* p, int v); int Fn(int a, int b, int c); };
int S::Fn(int a, int b, int c) { return G3(&b, c); }
