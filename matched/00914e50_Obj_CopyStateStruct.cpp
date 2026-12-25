// STATUS: MATCH
// DOES: [HUD] Copies a record of a control: colors, marks, numbers and a list.
struct Tail { Tail(const Tail&); };
struct State {
    float a, b, c, d;
    unsigned char x, y, z;
    float e, f, g, h, i, j, k, l;
    Tail tail;
    State(const State&);
};

// FUNCTION: 00914e50
State::State(const State& src)
    : a(src.a), b(src.b), c(src.c), d(src.d),
      x(src.x), y(src.y), z(src.z),
      e(src.e), f(src.f), g(src.g), h(src.h),
      i(src.i), j(src.j), k(src.k), l(src.l), tail(src.tail)
{
}
