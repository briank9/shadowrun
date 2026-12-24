// STATUS: MATCH
// DOES: [AI] Creates an empty request for a path search.
// NAME: gaia::AIMap::PathRequest::PathRequest
struct Bounds {
    Bounds();
    int d[8];
};

struct Handle {
    Handle(int h);
    int d[4];
};

struct Flags {
    unsigned f : 4;
    unsigned rest : 28;
    Flags() { f = 0; }
};

struct List78 {
    int al;
    int z0, z1, z2, z3, z4;
    List78() : z0(0), z1(0), z2(0), z3(0), z4(0) {}
    ~List78();
};

struct Obj {
    Bounds a;        // 0x00
    Bounds b;        // 0x20
    Bounds c;        // 0x40
    char f60;        // 0x60
    Handle h;        // 0x64
    Flags fl;        // 0x74
    List78 l;        // 0x78 (only member with a dtor, per the EH unwind map)
    Bounds d;        // 0x90
    int fb0;         // 0xb0
    Obj();
};

// FUNCTION: 006015e0
Obj::Obj() : h(0xff)
{
    f60 = 0;
    fb0 = 3;
}
