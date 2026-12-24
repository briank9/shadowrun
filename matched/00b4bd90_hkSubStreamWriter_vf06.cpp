// STATUS: 67.9% (10.7% -> 67.9%)
// FLAGS: /O2 /Gy
// NOTE: Not matched: cl makes a tail jump of the second call. The one-field structs are steering, not recovered types.
// FUNCTION: 00b4bd90
struct T1 { int v; };
__forceinline T1 T1x(int x) { T1 t; t.v = x; return t; }
struct Stream { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual int seek(T1 a, T1 b); };
struct Sub { char pad[8]; Stream* c; int st; int seek(int offset, T1 whence); };
int Sub::seek(int offset, T1 whence) { if (whence.v == 0) { T1 z; z.v = st + offset; return c->seek(z, whence); } T1 z; z.v = offset; return c->seek(z, whence); }
