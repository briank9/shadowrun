// STATUS: MATCH
// DOES: [Math] Returns 1 when two vectors are equal in all three values, else 0.
// FUNCTION: 0071e400
struct Vec3_0071e400 { float x, y, z; };
int __cdecl IsEq_0071e400(const Vec3_0071e400* a, const Vec3_0071e400* b) {
    if (a->x == b->x && a->y == b->y && a->z == b->z) return 1;
    return 0;
}
