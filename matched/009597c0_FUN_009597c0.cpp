// STATUS: MATCH
// DOES: [Math] Returns whether three pairs of floats are equal.
struct Vec3 {
    float x, y, z;
};

// FUNCTION: 009597c0
int Vec3_IsEqual(const Vec3* a, const Vec3* b) {
    if ((double)a->x == (double)b->x && (double)a->y == (double)b->y && (double)a->z == (double)b->z)
        return 1;
    return 0;
}
