// STATUS: MATCH (gen_clusters: I61)
// NAME: PCNetwork::PartyDestinationResponseMessage::PartyDestinationResponseMessage_Fill
// DOES: [Network] Creates a message about whether a party can go to a match; the result is the second argument.
// derived ctor over a __declspec(novtable) middle class `M(x) : a(g), b(x), c(0)` (stores before the vptr), then
// `d(y)` after it.
extern int g_193f76c;
struct P { int a; };
struct __declspec(novtable) M { virtual void f(); int a; int b; int c; M(int x) : a(g_193f76c), b(x), c(0) {} };
struct D : M { P d; D(int x, const P& y); };

// FUNCTION: 0068d840
D::D(int x, const P& y) : M(x), d(y) {}
