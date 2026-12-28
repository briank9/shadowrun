// STATUS: MATCH
// FLAGS: /O2 /Gy /arch:SSE2
// DOES: [Core] Fills a number of new 16-byte entries with copies of one record.
// NAME: Record16_FillN_005b0f40
inline void* operator new(unsigned, void* p) throw() { return p; }
struct P3 { int a, b, c; };
struct T { P3 p; int d; T(const T& o) : p(o.p), d(o.d) {} };

// FUNCTION: 005b0f40
void F(T* p, unsigned n, const T& v) { for (; 0 < n; --n, ++p) new(p) T(v); }
