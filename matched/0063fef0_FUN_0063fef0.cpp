// STATUS: MATCH (gen_clusters: I61)
// NAME: Netlib::TransferAuthorityResponseMessage::TransferAuthorityResponseMessage_Fill
// DOES: [Network] Creates the answer to a request to take over a session; the result is the second argument.
// derived ctor over a __declspec(novtable) middle class `M(x) : a(g), b(x), c(0)` (stores before the vptr), then
// `d(y)` after it.
extern int g_153cee4;
struct __declspec(novtable) M { virtual void f(); int a; int b; int c; M(int x) : a(g_153cee4), b(x), c(0) {} };
struct D : M { int d; D(int x, int y); };

// FUNCTION: 0063fef0
D::D(int x, int y) : M(x), d(y) {}
