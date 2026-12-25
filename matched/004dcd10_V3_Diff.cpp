// STATUS: MATCH
// DOES: [Math] Sets a vector to the second vector minus the first one.
struct V3 {
    float x, y, z;
    V3* Diff(const V3* a, const V3* b);
};

// FUNCTION: 004dcd10
V3* V3::Diff(const V3* a, const V3* b)
{
    x = b->x - a->x;
    y = b->y - a->y;
    z = b->z - a->z;
    return this;
}
