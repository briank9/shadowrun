// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Rendering] Adds a shader parameter whose value lies in a block that is already in the store, and counts it in its group.
// NAME: ParameterScope_AddInBlock_00551140
struct H { int R(int, int, unsigned short*, int, int, unsigned short); };
struct O { int q[2]; unsigned short id, n; void A(unsigned short s) { if (n == 0) id = s; ++n; } int F(H* h, int a, int b, int c, int d, unsigned short s); };
// FUNCTION: 00551140
int O::F(H* h, int a, int b, int c, int d, unsigned short s) { int r = h->R(a, b, &s, c, d, s); if (r) { A(s); return r; } return 0; }
