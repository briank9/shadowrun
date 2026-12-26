// FLAGS: /O2 /Gy
// STATUS: MATCH
// DOES: [Physics] Copies 16 bytes from +0x00 of the object to the argument.
// NAME: Havok_Obj_Copy_00acafb0
// FUNCTION: 00acafb0
struct Vec4 {
    float x, y, z, w;
    void CopyTo(Vec4* d);
};
void Vec4::CopyTo(Vec4* d) {
    d->x = x;
    d->y = y;
    d->z = z;
    d->w = w;
}
