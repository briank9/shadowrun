// STATUS: MATCH (gen_clusters: I61)
// NAME: Netlib::StartReplicationResponseMessage::StartReplicationResponseMessage_Fill
// DOES: [Network] Creates the answer to a request to start sharing data, with a 64-bit number.
// derived ctor over a __declspec(novtable) middle class `M(x) : a(g), b(x), c(0)` (stores before the vptr), then
// `d(y)` after it.
extern int g_153dcb4;
struct P { int a, b; };
struct __declspec(novtable) M { virtual void f(); int a; int b; int c; M(int x) : a(g_153dcb4), b(x), c(0) {} };
struct D : M { P d; D(int x, const P& y); };

// FUNCTION: 006598f0
D::D(int x, const P& y) : M(x), d(y) {}
