// STATUS: MATCH
// NOTE: the reading order of the float and int copies only steers the order of loads and stores; not proven to be in the original.
// FLAGS: /O2 /Gy /fp:fast
// DOES: [Physics] Copies atoms of a constraint block by block.
// NAME: hkConstraintAtoms_assign_00b64ca0
struct V4 { float x, y, z, w; V4& operator=(const V4& o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; } };
struct HavokObj {
    unsigned short f0;
    unsigned char f2;
    unsigned char pad3;
    unsigned short f4;
    unsigned short f6;
    unsigned char pad8[8];
    V4 a, b, c;
    int f40;
    int f44;
    int f48;
    HavokObj& operator=(const HavokObj& o);
};
// FUNCTION: 00b64ca0
HavokObj& HavokObj::operator=(const HavokObj& o) {
    f0 = o.f0;
    f2 = o.f2;
    f4 = o.f4;
    f6 = o.f6;
    { int t = o.f40; a.x = o.a.x; f40 = t; t = o.f44; a.y = o.a.y; f44 = t; a.z = o.a.z; a.w = o.a.w; b = o.b; c.x = o.c.x; c.y = o.c.y; c.z = o.c.z; float f = *(volatile float*)&o.c.w; int u = *(volatile int*)&o.f48; c.w = f; f48 = u; }
    return *this;
}
