// STATUS: MATCH
// FLAGS: /O2 /Gy /arch:SSE2
// DOES: [AI] Creates a message about a hit on an AI character: three numbers of the message and a copy of the hit data.
// NAME: Adept::ReceiverDataMessageOf::Construct_HitData
struct P3 { int a, b, c; };
struct D { P3 p; int d; float e; int f, g; D(const D& o) : p(o.p), d(o.d), e(o.e), f(o.f), g(o.g) {} };
struct B { int a, b, c; B(int x, int y, int z) : a(x), b(y), c(z) {} };
struct V { virtual void v(); };
struct O : V, B { D d; O(int, int, int, const D&); };
// FUNCTION: 005c23b0
O::O(int x, int y, int z, const D& o) : B(x, y, z), d(o) {}
