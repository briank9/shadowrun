// STATUS: MATCH
// FUNCTION: 007a97f0
struct Vec3_007a97f0 { float x, y, z; };
int __cdecl IsEq_007a97f0(const Vec3_007a97f0* a, const Vec3_007a97f0* b) {
    if (a->x == b->x && a->y == b->y && a->z == b->z) return 1;
    return 0;
}
