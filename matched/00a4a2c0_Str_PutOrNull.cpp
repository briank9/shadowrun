// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Core] Writes a text to an output stream, or "(null)" when there is none.
// NAME: hkOstream_WriteString_00a4a2c0
int Len(const char* s);
struct St { virtual void v0(); virtual void v1(); virtual void v2(); virtual int v3(const char* p, int n); };
// FUNCTION: 00a4a2c0 ?Put@@YAXPAUSt@@PBD@Z
static __declspec(noinline) void Put(St* s, const char* p) { if (p) s->v3(p, Len(p)); else s->v3("(null)", 6); }
St* Mk(int); const char* Nm(int);
void Use(int n) { St* a = Mk(n); const char* p = Nm(n); do { Put(a, p); Mk(n); } while (--n); }
