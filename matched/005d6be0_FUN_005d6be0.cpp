// STATUS: MATCH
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
