// STATUS: MATCH
// DOES: [Physics] Copies 15 values of a 68-byte record from the given record to the object and returns the object.
struct State {
    float a, b, c, d, e;
    int value;
    char reserved[8];
    int f, g, h, i, j, k, l, m, n;
    State(const State&);
};

// FUNCTION: 0060d2e0
State::State(const State& rhs)
    : a(rhs.a), b(rhs.b), c(rhs.c), d(rhs.d), e(rhs.e), value(rhs.value),
      f(rhs.f), g(rhs.g), h(rhs.h), i(rhs.i), j(rhs.j), k(rhs.k),
      l(rhs.l), m(rhs.m), n(rhs.n) {}
