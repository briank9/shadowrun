// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Creates a copy of the motor for another body.
// NAME: hkMotorAction_clone
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern unsigned long g_tls;
struct Tm { void* A(int n, int t); void Fr(void* p, int n, int t); void Gr(int a, int b); void Fs(void* p); char p0[0x34]; int m34; struct { void* h; int n; } fl[17];
  template<int K> void Fk(void* p) { if (fl[K].n >= m34) Gr(K, 0); ++fl[K].n; *(void**)p = fl[K].h; fl[K].h = p; } };
inline Tm* GT() { return (Tm*)TlsGetValue(g_tls); }
inline void FreR(void* p, int n, int t) { Tm* m = GT(); m->Fr(p, n, t); }
inline void FreS(void* p) { Tm* m = GT(); m->Fs(p); }
struct RO { virtual ~RO() {} unsigned short sz; short rc; RO() : rc(1) {} RO(const RO&) : rc(1) {} void Ad() { if (sz != 0) ++rc; } void Re() { if (sz != 0) { --rc; if (rc == 0) delete this; } } void operator delete(void*); };
#define OPS(T) void* operator new(unsigned n) { Tm* t = GT(); void* p = t->A(n, T); ((RO*)p)->sz = (unsigned short)n; return p; } void operator delete(void* p) { Tm* t = GT(); t->Fr(p, ((RO*)p)->sz, T); }
template<class T> struct Ar { T* d; int n; int c; Ar() : d(0), n(0), c(0x80000000) {} ~Ar() { if ((c & 0x80000000) == 0) { int n = c & 0x3fffffff; Tm* t = GT(); t->Fr(d, n * sizeof(T), 0x15); } } };
template<int N> struct By { char a[N]; };
struct V4 { float x, y, z, w; void sA(float f) { x = f; y = f; z = f; w = f; } };
struct A2 { void** d; int n; void*& operator[](int i) { return d[i]; } };
struct X { int v; unsigned short sz; short rc; int q[2]; int f10; char z[0x24]; bool f38; int l; X(void* b, const V4& p, float s, float t); OPS(0x27) };
struct O { char p[0x10]; int f10; int z[3]; V4 a; float c, d; bool f38; X* F(A2& x, A2& y); };
// FUNCTION: 00b57470
X* O::F(A2& x, A2& y) { if (x.n != 1) return 0; if (y.n != 0) return 0; X* r = new X(x[0], a, c, d); r->f38 = f38; r->f10 = f10; return r; }
