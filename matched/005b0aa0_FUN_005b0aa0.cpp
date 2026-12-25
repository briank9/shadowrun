// STATUS: MATCH
// DOES: [Core] Creates a record of a position (three floats) and a reference to an object: the number at its offset 4, or zero for none.
// FUNCTION: 005b0aa0
struct Src3 { float x, y, z; };
struct Ref2 { int a; int v; };
struct Dst3 {
    float x, y, z;
    int t;
    Dst3* Set(const Src3* s, const Ref2* r);
};

Dst3* Dst3::Set(const Src3* s, const Ref2* r) {
    t = 0;
    x = s->x;
    y = s->y;
    z = s->z;
    if (r) t = r->v; else t = 0;
    return this;
}
