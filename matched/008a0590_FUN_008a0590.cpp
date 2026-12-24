// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// FUNCTION: 008a0590
struct R { float f[8]; }; struct E {}; struct T1 { unsigned char v; T1() : v(0) {} };
struct It { R* p; It() {} It(const It& o) : p(o.p) {} };
It Call(R* a, R* b, R* c, E x, E y, T1 t);
It Fn(R* a, R* b, R* c) { E x, y; return Call(a, b, c, x, y, T1()); }
