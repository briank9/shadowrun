// STATUS: MATCH
// DOES: [Core] Copies 48 bytes from the given record to the object and returns the object.
struct Blk48 {
    float f[9];
    int k;
    float g[2];
    Blk48& operator=(const Blk48& o);
};

// FUNCTION: 00505220
Blk48& Blk48::operator=(const Blk48& o) {
    f[0] = o.f[0]; f[1] = o.f[1]; f[2] = o.f[2]; f[3] = o.f[3];
    f[4] = o.f[4]; f[5] = o.f[5]; f[6] = o.f[6]; f[7] = o.f[7];
    f[8] = o.f[8];
    k = o.k;
    g[0] = o.g[0]; g[1] = o.g[1];
    return *this;
}
