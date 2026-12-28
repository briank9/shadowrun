// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Creates the agent for a sphere and a triangle.
// NAME: hkSphereTriangleAgent_create_00a7dc70
struct Po { void* A(int, int); };
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned);
extern unsigned g_tls;
void Cx(const void* a, void* b);
struct Sh { void* q; };
struct Bd { char* t; };
struct RO { virtual void v(); unsigned short sz; short rc; RO() : rc(1) {} void* operator new(unsigned n) { Po* q = (Po*)TlsGetValue(g_tls); RO* p = (RO*)q->A(n, 0x1d); p->sz = (unsigned short)n; return p; } void operator delete(void*); };
struct Ag : RO { void* mgr; Ag(void* m) : mgr(m) {} virtual void v(); };
struct A0 : Ag { short k; short z; char box[0x10]; A0(const Bd& b, void* m) : Ag(m), k(-1) { Cx(b.t + 0x20, box); } virtual void v(); };
struct A1 : A0 { A1(const Bd& b, void* m) : A0(b, m) {} virtual void v(); };
// FUNCTION: 00a7dc70
void* F(const Bd& a, const Bd& b, int, void* m) { return new A1(a, m); }
