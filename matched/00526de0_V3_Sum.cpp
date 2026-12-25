// STATUS: MATCH
// DOES: [Math] Sets a vector to the sum of two vectors.
struct V3 {
    float x, y, z;
    V3* Sum(const V3* a, const V3* b);
};

// FUNCTION: 00526de0
V3* V3::Sum(const V3* a, const V3* b)
{
    x = a->x + b->x;
    y = a->y + b->y;
    z = a->z + b->z;
    return this;
}
