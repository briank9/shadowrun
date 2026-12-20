// STATUS: 74.6% (from twin 00526e50)
struct V3 { float x, y, z; V3* Add(const V3* a, const V3* b); };
// FUNCTION: 004be440
V3* V3::Add(const V3* a, const V3* b) {
    x = a->x + b->x;
    y = a->y + b->y;
    z = a->z + b->z;
    return this;
}
