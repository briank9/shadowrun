// STATUS: MATCH
// DOES: [Core] Calls virtual function 11 of the object with the object itself and its four arguments.
// FLAGS: /O2 /Gy /EHsc
typedef void (__stdcall *VF4)(void*, int, int, int, int);
struct Fwd { void F(int a, int b, int c, int d); };
// FUNCTION: 00536580
void Fwd::F(int a, int b, int c, int d) { VF4 f = (VF4)(*(void***)this)[11]; f(this, a, b, c, d); }
