// STATUS: MATCH
// FUNCTION: 00609fb0
// FLAGS: /O2 /Gy /EHsc
// DOES: [Physics] Copies the first three numbers of a Havok vector to a vector of the game.
// NAME: Vec3_CopyFromHkVector
struct Vec3 { float x, y, z; };
void __cdecl CopyVec3(Vec3* dst, const Vec3* src) {
    dst->x = src->x;
    dst->y = src->y;
    dst->z = src->z;
}
