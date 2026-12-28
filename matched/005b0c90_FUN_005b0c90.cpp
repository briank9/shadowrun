// STATUS: MATCH
// FLAGS: /O2 /Gy /arch:SSE2
// DOES: [Core] Copies a record of 16 bytes to a new place.
// NAME: Record16_Construct_005b0c90
inline void* operator new(unsigned, void* p) throw() { return p; }
struct P3 { int a, b, c; };
struct T { P3 p; int d; T(const T& o) : p(o.p), d(o.d) {} };

// FUNCTION: 005b0c90
void __stdcall F(T* p, const T& v) { new(p) T(v); }
