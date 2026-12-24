// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
struct P8 { int x, y; };
struct Sub { int fn(__int64 p0, int p1, int p2, int p3); };
struct S { char pad[0xac]; Sub sub; int fn(__int64 p0, int p1, int p2, int p3); };
// FUNCTION: 009ab240
int S::fn(__int64 p0, int p1, int p2, int p3) { return sub.fn(p0, p1, p2, p3); }
