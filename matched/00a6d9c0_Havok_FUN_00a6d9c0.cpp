// STATUS: MATCH
// DOES: [Physics] Copies 48 bytes from the argument to +0x00 and returns the object.
// NAME: Havok_Obj_Init_00a6d9c0
struct Blk32Int16 {
    float f[8];
    int k[4];
    Blk32Int16& operator=(const Blk32Int16& o);
};

// FUNCTION: 00a6d9c0
Blk32Int16& Blk32Int16::operator=(const Blk32Int16& o) {
    f[0] = o.f[0]; f[1] = o.f[1]; f[2] = o.f[2]; f[3] = o.f[3];
    f[4] = o.f[4]; f[5] = o.f[5]; f[6] = o.f[6]; f[7] = o.f[7];
    k[0] = o.k[0]; k[1] = o.k[1]; k[2] = o.k[2]; k[3] = o.k[3];
    return *this;
}
