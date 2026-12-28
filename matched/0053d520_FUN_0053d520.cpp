// STATUS: MATCH
// FLAGS: /O2 /Gy /arch:SSE2
// DOES: [Core] Creates a clock that goes on once per frame, with two start values.
// NAME: Generic::FrameClock::FrameClock
struct B { B(void*) throw(); virtual void v(); char p[0x20]; };
struct O : B { double a, b, c, d, e, f; O(void* p, float x, float y); virtual void v(); };
// FUNCTION: 0053d520
O::O(void* p, float x, float y) : B(p), a(0.0), b(0.0), c(1.0), d(0.0), e(x), f(y) {}
