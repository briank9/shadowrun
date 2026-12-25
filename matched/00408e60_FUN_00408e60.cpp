// STATUS: MATCH (unlisted_3967)
// DOES: [Menus] Presses a menu button as if the player had done it.
struct O { int v; int Foo(unsigned char b); };
static __declspec(noinline) int Callee408db0(int p, unsigned char b);
// FUNCTION: 00408e60 ?Foo@O@@QAEHE@Z
int O::Foo(unsigned char b) { return Callee408db0(v, b); }
extern int g_sink408;
static __declspec(noinline) int Callee408db0(int p, unsigned char b) { g_sink408 = p + b; return g_sink408; }
