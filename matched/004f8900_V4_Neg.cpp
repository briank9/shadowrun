// STATUS: MATCH
struct V4 {
    float x, y, z, w;
    V4* Neg(const V4* s);
};

// FUNCTION: 004f8900
V4* V4::Neg(const V4* s)
{
    x = -s->x;
    y = -s->y;
    z = -s->z;
    w = -s->w;
    return this;
}
