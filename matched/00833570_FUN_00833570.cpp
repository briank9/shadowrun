// STATUS: MATCH
// FLAGS: /O2 /Gy /arch:SSE2
// DOES: [AI] Creates an order to shoot with an allowed error of 10 degrees.
// NAME: sr::FireObeyCommand::FireObeyCommand
struct B { B(int) throw(); virtual void v(); int q[2]; };
struct Ia { int v; Ia(int x) : v(x) {} };
struct M : B { Ia a; float b; M(int x) : B(x), a(0), b(0.0f) {} };
struct O : M { float c; O(int x); virtual void v(); };
// FUNCTION: 00833570
O::O(int x) : M(x), c(0.1745329201221466f) {}
