// STATUS: MATCH
// FUNCTION: 00a5c9b0 ?Hk_a5c9b0_body@@YAHHH@Z
static __declspec(noinline) int Hk_a5c9b0_body(int x, int y) { return x * 16 + y; }
int Havok_a5c9b0_user(int a, int b) { return Hk_a5c9b0_body(a, b) + Hk_a5c9b0_body(b, a); }
