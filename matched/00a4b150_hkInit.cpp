// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Core] Starts the Havok base system once: sets the global memory object and the memory object of the thread, creates the file and error objects and all global single objects; a second call returns 1.
// NAME: hkInit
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
#define OPS(T) void* operator new(unsigned n) { Tm* t = GT(); void* p = t->A(n, T); ((RO*)p)->sz = (unsigned short)n; return p; } void operator delete(void* p) { Tm* t = GT(); t->Fr(p, ((RO*)p)->sz, T); }
template<class T> struct Ar { __forceinline void CD() { if ((c & 0x80000000) == 0) { int k = c & 0x3fffffff; Tm* t = GT(); t->Fr(d, k * sizeof(T), 0x15); } d = 0; n = 0; c = (c & 0xc0000000) | 0x80000000; }
  __forceinline Ar& operator=(const Ar& o) { int k = c & 0x3fffffff; if (k < o.n) { if ((c & 0x80000000) == 0) { Tm* t = GT(); t->Fr(d, k * sizeof(T), 0x15); } Tm* t = GT(); d = (T*)t->A(o.n * sizeof(T), 0x15); c = (c & 0x40000000) | o.n; } int m = o.n; n = m; T* p = d; const T* q = o.d; for (int i = 0; i < m; ++i) p[i] = q[i]; return *this; }
  T* d; int n; int c; Ar() : d(0), n(0), c(0x80000000) {} ~Ar() { if ((c & 0x80000000) == 0) { int n = c & 0x3fffffff; Tm* t = GT(); t->Fr(d, n * sizeof(T), 0x15); } } };
template<int N> struct By { char a[N]; };
struct V4 { float x, y, z, w; V4& operator=(const V4& o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; } void sA(float f) { x = f; y = f; z = f; w = f; } };
struct Mm; extern void* (*g_al)(unsigned, int);
void SetM(Mm*); void I0(); void I1(void*); void I2(); struct X; void I3(X*); struct Y; void I4(Y*); void I5();
struct T1 { char p[0x330]; T1(Mm*, int); void Z(); void* operator new(unsigned n) { return g_al(n, 0x10); } };
struct X : RO { X() {} virtual ~X(); OPS(0x16) };
struct Y { int v; unsigned short sz; short rc; int q[8]; Y(void*, void*); OPS(0x16) };
struct Sg { virtual void a(); virtual void b(); virtual void c(); }; extern Sg* g_s; extern bool g_i;
// FUNCTION: 00a4b150 ?F@@YAHPAUMm@@PAX11@Z
int F(Mm* m, void* t, void* a, void* b) { if (!g_i) { if (m) { SetM(m); if (!t) { T1* n = new T1(m, 0x10); I0(); I1(n); I2(); n->Z(); } else { I0(); I1(t); I2(); }
  I3(new X); I4(new Y(a, b)); I5(); g_s->c(); g_i = true; } else { __debugbreak(); return 1; } } return 0; }
