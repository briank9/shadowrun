// STATUS: 92.9% Vec3 min/max: comisd operand roles and the a-load order differ
struct Vec3 {
    float x, y, z;
};

// FUNCTION: 0053d150
void FUN_0053d150(const Vec3* a, Vec3* lo, Vec3* hi)
{
    if ((double)lo->x > (double)a->x) lo->x = a->x;
    if ((double)lo->y > (double)a->y) lo->y = a->y;
    if ((double)lo->z > (double)a->z) lo->z = a->z;
    if ((double)a->x > (double)hi->x) hi->x = a->x;
    if ((double)a->y > (double)hi->y) hi->y = a->y;
    if ((double)a->z > (double)hi->z) hi->z = a->z;
}
