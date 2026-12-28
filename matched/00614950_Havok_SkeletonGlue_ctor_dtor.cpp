// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Creates the link between a game object with a skeleton and its bodies; no bodies yet.
// NAME: Havok::SkeletonGlue::SkeletonGlue
struct B { B(int); virtual void v(); char p[0x1c]; };
struct Z6 { int a, b, c, d, e, f; bool t; Z6() : a(0), b(0), c(0), d(0), e(0), f(0), t(false) {} };
struct O : B { bool on; Z6 z; O(int x); virtual void v(); };
// FUNCTION: 00614950
O::O(int x) : B(x) { on = true; }
