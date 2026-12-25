// STATUS: MATCH
// NAME: Box_AddPoint
// DOES: [Math] Widens a box (two corners) so that it contains the given point.
struct Vec3 {
    float x, y, z;
};

// FUNCTION: 0053d150
void FUN_0053d150(const Vec3* a, Vec3* lo, Vec3* hi)
{
    if (a->x < lo->x) lo->x = a->x;
    if (a->y < lo->y) lo->y = a->y;
    if (a->z < lo->z) lo->z = a->z;
    if ((double)a->x > (double)hi->x) hi->x = a->x;
    if ((double)a->y > (double)hi->y) hi->y = a->y;
    if ((double)a->z > (double)hi->z) hi->z = a->z;
}
