// STATUS: MATCH
// DOES: [Math] Sets a vector to the difference of two vectors.
struct V3 {
    float x, y, z;
    V3* Diff(const V3* a, const V3* b);
};

// FUNCTION: 004a0510
V3* V3::Diff(const V3* a, const V3* b)
{
    x = a->x - b->x;
    y = a->y - b->y;
    z = a->z - b->z;
    return this;
}
