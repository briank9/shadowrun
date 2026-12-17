// STATUS: MATCH
// FUNCTION: 005ad490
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
