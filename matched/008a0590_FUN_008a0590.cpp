// STATUS: MATCH
// DOES: [Containers] Copies a range of 32-byte entries backwards, last to first, to a place that ends at the given address, and returns the start of the copy through the first argument.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// FUNCTION: 008a0590
struct R { float f[8]; }; struct E {}; struct T1 { unsigned char v; T1() : v(0) {} };
struct It { R* p; It() {} It(const It& o) : p(o.p) {} };
It Call(R* a, R* b, R* c, E x, E y, T1 t);
It Fn(R* a, R* b, R* c) { E x, y; return Call(a, b, c, x, y, T1()); }
