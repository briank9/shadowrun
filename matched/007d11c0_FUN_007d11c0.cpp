// STATUS: MATCH
// DOES: [Math] Sets a vector to the product of two vectors, value by value.
struct V3 { float x, y, z; V3* Mul(const V3* a, const V3* b); };
// FUNCTION: 007d11c0
V3* V3::Mul(const V3* a, const V3* b) {
    x = a->x * b->x;
    y = a->y * b->y;
    z = a->z * b->z;
    return this;
}
