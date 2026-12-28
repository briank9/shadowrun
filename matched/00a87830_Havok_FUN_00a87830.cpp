// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Creates the agent for a shape against a list of shapes, with exchanged bodies.
// NAME: hkSymmetricListAgent_create_00a87830
struct Po { void* A(int, int); };
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned);
extern unsigned g_tls;
struct RO { virtual void v(); unsigned short sz; short rc; RO() : rc(1) {} __forceinline void* operator new(unsigned n) { Po* q = (Po*)TlsGetValue(g_tls); RO* p = (RO*)q->A(n, 0x1d); p->sz = (unsigned short)n; return p; } void operator delete(void*); };
struct Ar { void* d; int n; int c; Ar() : d(0), n(0), c(0x80000000) {} };
void In(Ar*);
struct Ag : RO { int d; Ag(int m) : d(m) {} virtual void v(); };
struct A0 : Ag { int x; Ar a; __forceinline A0(const int& c, int y) : Ag(y) { x = c; In(&a); } virtual void v(); };
struct A1 : A0 { __forceinline A1(const int& c, int y) : A0(c, y) {} virtual void v(); };
// FUNCTION: 00a87830?F@@YAPAXHHABHH@Z
void* F(int, int, const int& c, int d) { return new A1(c, d); }
