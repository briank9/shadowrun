// STATUS: MATCH
// DOES: [Shared] Copies 8 bytes from the given record to the object, copies the first 32-bit value of the second argument to offset 8 of the object and returns the object.
struct V3_005d6be0 {
    int x, y, z;
    // FUNCTION: 005d6be0
    V3_005d6be0* FUN_005d6be0(const V3_005d6be0* src, const int* zp);
};
V3_005d6be0* V3_005d6be0::FUN_005d6be0(const V3_005d6be0* src, const int* zp) {
    x = src->x;
    y = src->y;
    z = *zp;
    return this;
}
