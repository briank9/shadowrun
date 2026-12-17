// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
typedef void (__stdcall *VF4)(void*, int, int, int, int);
struct Fwd { void F(int a, int b, int c, int d); };
// FUNCTION: 00531e90
void Fwd::F(int a, int b, int c, int d) { VF4 f = (VF4)(*(void***)this)[11]; f(this, a, b, c, d); }
