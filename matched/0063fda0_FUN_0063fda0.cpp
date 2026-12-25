// STATUS: MATCH (gen_clusters: I61)
// NAME: Netlib::DyconetHiveTransactionRequestMessage::DyconetHiveTransactionRequestMessage_Fill
// DOES: [Network] Creates a message with a request to change shared data; the change is the second argument.
// derived ctor over a __declspec(novtable) middle class `M(x) : a(g), b(x), c(0)` (stores before the vptr), then
// `d(y)` after it.
extern int g_153cedc;
struct __declspec(novtable) M { virtual void f(); int a; int b; int c; M(int x) : a(g_153cedc), b(x), c(0) {} };
struct D : M { int d; D(int x, int y); };

// FUNCTION: 0063fda0
D::D(int x, int y) : M(x), d(y) {}
