// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /GS /arch:SSE2
// DOES: [Physics] Creates the states of the character movement (on the ground, jump, in the air, ladder, pulled by the grapple, hanging on the grapple) and the state machine that starts on the ground.
// NAME: Havok::CharacterPhantomGlue::CreateStateMachine
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern unsigned long g_tls;
struct Tm { void* A(int n, int t); void Fr(void* p, int n, int t); void Gr(int a, int b); void Fs(void* p); char p0[0x34]; int m34; struct { void* h; int n; } fl[17];
  template<int K> void Fk(void* p) { if (fl[K].n >= m34) Gr(K, 0); ++fl[K].n; *(void**)p = fl[K].h; fl[K].h = p; } };
inline Tm* GT() { return (Tm*)TlsGetValue(g_tls); }
inline void FreR(void* p, int n, int t) { Tm* m = GT(); m->Fr(p, n, t); }
inline void FreS(void* p) { Tm* m = GT(); m->Fs(p); }
template<class T> inline void Dea(T* p, int n, int t) { Tm* m = GT(); m->Fr(p, n * sizeof(T), t); }
template<class T> inline T* All(int n) { Tm* m = GT(); return (T*)m->A(n * sizeof(T), 0x15); }
struct RO { virtual ~RO() {} unsigned short sz; short rc; RO() : rc(1) {} RO(const RO&) : rc(1) {} void Ad() { if (sz != 0) ++rc; } void Re() { if (sz != 0) { --rc; if (rc == 0) delete this; } } void operator delete(void*); };
#define OPS(T) __forceinline void* operator new(unsigned n) { Tm* t = GT(); void* p = t->A(n, T); ((RO*)p)->sz = (unsigned short)n; return p; } void operator delete(void* p) { Tm* t = GT(); t->Fr(p, ((RO*)p)->sz, T); }
template<class T> struct Ar { __forceinline void CD() { if ((c & 0x80000000) == 0) { int k = c & 0x3fffffff; Tm* t = GT(); t->Fr(d, k * sizeof(T), 0x15); } d = 0; n = 0; c = (c & 0xc0000000) | 0x80000000; }
  __forceinline Ar& operator=(const Ar& o) { int k = c & 0x3fffffff; if (k < o.n) { if ((c & 0x80000000) == 0) { Tm* t = GT(); t->Fr(d, k * sizeof(T), 0x15); } Tm* t = GT(); d = (T*)t->A(o.n * sizeof(T), 0x15); c = (c & 0x40000000) | o.n; } int m = o.n; n = m; T* p = d; const T* q = o.d; for (int i = 0; i < m; ++i) p[i] = q[i]; return *this; }
  T* d; int n; int c; Ar() : d(0), n(0), c(0x80000000) {} ~Ar() { if ((c & 0x80000000) == 0) { int n = c & 0x3fffffff; Tm* t = GT(); t->Fr(d, n * sizeof(T), 0x15); } } };
template<int N> struct By { char a[N]; };
struct V4 { float x, y, z, w; V4& operator=(const V4& o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; } void sA(float f) { x = f; y = f; z = f; w = f; } };
struct SM { struct Nd { char p[0x14]; }; virtual ~SM(); unsigned short sz; short rc; int q[11]; SM(); void Ad(void*, int); OPS(0x32) };
struct St { virtual ~St(); unsigned short sz; short rc; St(); int q; };
#define OP2 void* operator new(unsigned n) { Tm* t = GT(); void* p = t->A(n, 0x32); ((RO*)p)->sz = (unsigned short)n; return p; } void operator delete(void* p);
struct B1 { virtual ~B1(); unsigned short sz; short rc; int q[3]; B1(); OP2 };
struct S1 : B1 { float f; bool a, b; S1(float x) : f(x), a(false), b(false) {} virtual ~S1(); };
struct B2 { virtual ~B2(); unsigned short sz; short rc; int q[2]; B2(); OP2 };
struct S2 : B2 { float f; S2(float x) : f(x) {} virtual ~S2(); };
struct B3 { virtual ~B3(); unsigned short sz; short rc; int q[2]; B3(); OP2 };
struct S3 : B3 { S3() {} virtual ~S3(); };
struct S4 : RO { int q[3]; S4() {} virtual ~S4(); OP2 };
struct S5 : RO { S5() {} virtual ~S5(); OP2 };
struct S6 : RO { S6() {} virtual ~S6(); OP2 };
struct Cx { int v; unsigned short sz; short rc; int q[2]; Cx(SM*, int); OP2 };
struct Co { char p[0x4c]; Cx* cx; S1* a; S2* b; S3* c; S4* d; S5* e; S6* f; void F(); };
// FUNCTION: 0062c770
void Co::F() { SM* m = new SM; m->Ad(a = new S1(8.0f), 0); m->Ad(b = new S2(8.0f), 2); m->Ad(c = new S3, 1); m->Ad(d = new S4, 3); m->Ad(e = new S5, 5); m->Ad(f = new S6, 6); cx = new Cx(m, 0); ((RO*)m)->Re(); }
