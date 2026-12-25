// STATUS: MATCH
// DOES: [HUD] Creates an empty entry of a text list with two standard colors.
struct V {
    float x, y, z, w;
    V() {}
    V(float a, float b, float c, float d) : x(a), y(b), z(c), w(d) {}
    V(const V& o) : x(o.x), y(o.y), z(o.z), w(o.w) {}
    V& operator=(const V& o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; }
};
inline const V& Zero() { static V v(0.0f, 0.0f, 0.0f, 0.0f); return v; }
struct S {
    int a;
    volatile int b;
    volatile double d;
    int pad[4];
    V v1;
    int pad2[4];
    V v2;
    S();
};
// FUNCTION: 00907710
S::S() : b(0), d(0.0) { a = 0; v1 = Zero(); v2 = Zero(); }
