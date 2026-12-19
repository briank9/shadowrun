// FUNCTION: 00609fb0
// FLAGS: /O2 /Gy /EHsc
struct Vec3 { float x, y, z; };
void __cdecl CopyVec3(Vec3* dst, const Vec3* src) {
    dst->x = src->x;
    dst->y = src->y;
    dst->z = src->z;
}
