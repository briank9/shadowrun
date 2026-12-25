// STATUS: MATCH
// DOES: [Shared] Copies 8 bytes from the given record to the object, copies the first 32-bit value of the second argument to offset 8 of the object and returns the object.
struct V3_004d3910 {
    int x, y, z;
    // FUNCTION: 004d3910
    V3_004d3910* FUN_004d3910(const V3_004d3910* src, const int* zp);
};
V3_004d3910* V3_004d3910::FUN_004d3910(const V3_004d3910* src, const int* zp) {
    x = src->x;
    y = src->y;
    z = *zp;
    return this;
}
