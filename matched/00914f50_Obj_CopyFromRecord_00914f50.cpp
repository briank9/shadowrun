// STATUS: MATCH
// DOES: [Core] Makes a 68-byte record with an array at its end equal to another one.
// NAME: Record68_Assign
struct Tail { Tail& operator=(const Tail&); };
struct Vec4 { int a, b, c, d; };
struct State {
    Vec4 header;
    unsigned char x, y, z;
    float e, f, g, h, i, j, k, l;
    Tail tail;
    State& operator=(const State&);
};

// FUNCTION: 00914f50
State& State::operator=(const State& src)
{
    header.a = src.header.a;
    header.b = src.header.b;
    header.c = src.header.c;
    header.d = src.header.d;
    x = src.x;
    y = src.y;
    z = src.z;
    e = src.e;
    f = src.f;
    g = src.g;
    h = src.h;
    i = src.i;
    j = src.j;
    k = src.k;
    l = src.l;
    tail = src.tail;
    return *this;
}
