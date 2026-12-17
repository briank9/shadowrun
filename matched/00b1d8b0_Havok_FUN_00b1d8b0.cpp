// STATUS: 91.5% the original stores b.x before b.y (ours b.y first); only that store order differs
struct V3 { int x; int y; int z; };
// FUNCTION: 00b1d8b0
void Swap3(V3* a, V3* b)
{
    int ax = a->x;
    int bx = b->x;
    int ay = a->y;
    int az = a->z;
    *(volatile int*)&a->x = bx;
    int by = b->y;
    a->y = by;
    int bz = b->z;
    a->z = bz;
    b->x = ax;
    b->y = ay;
    *(volatile int*)&b->z = az;
}
