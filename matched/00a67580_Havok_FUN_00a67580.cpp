// STATUS: MATCH
// FUNCTION: 00a67580 ?Hk_a67580_body@@YAHHH@Z
static __declspec(noinline) int Hk_a67580_body(int x, int y) { return x * 16 + y; }
int Havok_a67580_user(int a, int b) { return Hk_a67580_body(a, b) + Hk_a67580_body(b, a); }
