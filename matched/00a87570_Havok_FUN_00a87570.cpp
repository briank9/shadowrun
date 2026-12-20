// FLAGS: /O2 /Gy
struct Ar { void* d; int n; int c; Ar() : d(0), n(0), c(0x80000000) {} };
struct RO { virtual void v(); unsigned short sz; short rc; RO() : rc(1) {} };
void In(Ar* a);
struct O : RO { int d; int c; Ar a; O(int, int, const int& c, int d); virtual void v(); };
// FUNCTION: 00a87570
O::O(int, int, const int& x, int y) : d(y) { c = x; In(&a); }
