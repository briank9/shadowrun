// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /GS
// DOES: [Physics] Destroys a collector of touching body pairs and gives its list back to the memory of the thread.
// NAME: hkAllCdBodyPairCollector::~hkAllCdBodyPairCollector
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern unsigned long g_tls;
struct Tm { void* A(int n, int t); void Fr(void* p, int n, int t); void Gr(int a, int b); char p0[0x34]; int m34; char p1[0x18]; void* m50; int m54; };
inline Tm* GT() { return (Tm*)TlsGetValue(g_tls); }
struct RO { virtual ~RO() {} unsigned short sz; short rc; RO() : rc(1) {} void Ad() { if (sz != 0) ++rc; } };
template<class T> struct Ar { T* d; int n; int c; Ar() : d(0), n(0), c(0x80000000) {} ~Ar() { if ((c & 0x80000000) == 0) { int n = c & 0x3fffffff; Tm* t = GT(); t->Fr(d, n * sizeof(T), 0x15); } } };
struct V16 { int a[4]; };
struct Bs { virtual ~Bs() {} };
struct Co : Bs { int n4; Ar<V16> a; ~Co(); };
// FUNCTION: 00506440
Co::~Co() {}
