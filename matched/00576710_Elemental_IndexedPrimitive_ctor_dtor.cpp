// STATUS: MATCH
// DOES: [Rendering] Creates an empty shape made of corner points and a list of triangles.
// NAME: Elemental::IndexedPrimitive::IndexedPrimitive
namespace Elemental {
struct Primitive {
    Primitive(unsigned);
    virtual void Draw();
    char reserved[0xdc];
};
struct Pair {
    unsigned a, b;
    Pair() : a(0), b(0) {}
};
extern Pair g_default;
struct IndexedPrimitive : Primitive {
    unsigned state, fieldE4;
    volatile unsigned short first, fieldEA, count, fieldEE;
    Pair params, x;
    unsigned field100;
    Pair y;
    unsigned field10c;
    Pair z;
    IndexedPrimitive(unsigned);
    virtual void Draw();
};

// FUNCTION: 00576710
IndexedPrimitive::IndexedPrimitive(unsigned arg) : Primitive(arg) {
    state = 0;
    params = g_default;
    count = 0;
    first = 0;
}
}
