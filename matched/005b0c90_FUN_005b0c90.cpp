// FLAGS: /O2 /Gy /arch:SSE2
inline void* operator new(unsigned, void* p) throw() { return p; }
struct P3 { int a, b, c; };
struct T { P3 p; int d; T(const T& o) : p(o.p), d(o.d) {} };

// FUNCTION: 005b0c90
void __stdcall F(T* p, const T& v) { new(p) T(v); }
