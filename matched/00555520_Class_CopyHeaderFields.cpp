// STATUS: MATCH
// DOES: [Rendering] Copies a group of shader parameters.
// NAME: ParameterScope::CopyFrom
struct Header {
    int reserved, id;
    unsigned short width, height;
    unsigned char flags;
    int a, b, c, d, e, f, g, h, i, j;
    Header& operator=(const Header&);
};

// FUNCTION: 00555520
Header& Header::operator=(const Header& source) {
    id = source.id;
    width = source.width;
    height = source.height;
    flags = source.flags;
    a = source.a;
    b = source.b;
    c = source.c;
    d = source.d;
    e = source.e;
    f = source.f;
    g = source.g;
    h = source.h;
    i = source.i;
    j = source.j;
    return *this;
}
