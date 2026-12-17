// STATUS: MATCH
// FLAGS: /O2 /Gy
extern int g_1101274;
struct S53a { char pad_0[4]; int f4; int Eq(int x); };
// FUNCTION: 0053a310
int S53a::Eq(int x) { if (x == f4 || x == g_1101274) return 1; return 0; }
