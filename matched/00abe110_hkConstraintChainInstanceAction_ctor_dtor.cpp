// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Constructor of a chain of constraints from its data; creates its action, which holds the bodies together.
// NAME: hkConstraintChainInstance_ctor
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern unsigned long g_tls;
struct Tm { void* A(int n, int t); void Fr(void* p, int n, int t); void Gr(int a, int b); char p0[0x34]; int m34; char p1[0x18]; void* m50; int m54; };
inline Tm* GT() { return (Tm*)TlsGetValue(g_tls); }
struct RO { virtual ~RO() {} unsigned short sz; short rc; RO() : rc(1) {} void Ad() { if (sz != 0) ++rc; } };
template<class T> struct Ar { T* d; int n; int c; Ar() : d(0), n(0), c(0x80000000) {} ~Ar() { if ((c & 0x80000000) == 0) { int n = c & 0x3fffffff; Tm* t = GT(); t->Fr(d, n * sizeof(T), 0x15); } } };
struct V16 { int a[4]; };
struct Wo : RO { };
struct Li { virtual void l(); };
struct Ac : RO { int a, b, c, d; void* o; Ac(void* x) : a(0), b(0), c(0), d(0), o(x) {} virtual ~Ac(); void* operator new(unsigned n) { Tm* t = GT(); void* p = t->A(n, 0x27); ((RO*)p)->sz = (unsigned short)n; return p; } void operator delete(void*); };
struct Bb { virtual ~Bb(); int f4, f8; Wo* w; int f10; int f14, f18; int q[4]; Bb(int); };
struct O : Bb { Ar<int> a; Ac* ac; O(Wo* x); virtual ~O(); };
// FUNCTION: 00abe110
O::O(Wo* x) : Bb(1), a() { w = x; w->Ad(); f14 = 0; f18 = 0; ac = new Ac(this); }
