// STATUS: 18.9%
// FUNCTION: 00bc8b00
// FLAGS: /O2 /Gy /arch:SSE2
struct Quat { float x, y, z, w; };
extern "C" void FUN_00bc8b00(Quat* out, const Quat* a, const Quat* b)
{
    out->x = (float)(
        (double)b->x * (double)a->w +
        (double)a->x * (double)b->w +
        (double)b->z * (double)a->y -
        (double)b->y * (double)a->z);
    out->y = (float)(
        (double)b->y * (double)a->w -
        (double)b->z * (double)a->x +
        (double)b->w * (double)a->y +
        (double)a->z * (double)b->x);
    out->z = (float)(
        (double)b->z * (double)a->w +
        (double)b->y * (double)a->x -
        (double)a->y * (double)b->x +
        (double)a->z * (double)b->w);
    out->w = (float)(
        (double)a->w * (double)b->w -
        (double)b->x * (double)a->x -
        (double)b->y * (double)a->y -
        (double)a->z * (double)b->z);
}
