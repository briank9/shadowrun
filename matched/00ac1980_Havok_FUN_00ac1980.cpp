// FLAGS: /O2 /Gy
struct Pr { int a, b; Pr() {} Pr(int x, int y) : a(x), b(y) {} };
struct E { int k; int z; Pr p; };
struct T { char q[0x4c]; E* e; int n; int I(int k) const { for (int i = 0; i < n; ++i) if (e[i].k == k) return i; return -1; } Pr F(int k, Pr v); };

// FUNCTION: 00ac1980
Pr T::F(int k, Pr v) { for (int i = 0; i < n; ++i) { if (e[i].k == k) { Pr o = e[i].p; e[i].p = v; return o; } } return Pr(0, 0); }
