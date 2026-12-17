// STATUS: MATCH
struct V3 { float x, y, z; void FUN_00504a00(V3* d) const; };

// FUNCTION: 00504a00
void V3::FUN_00504a00(V3* d) const
{
    d->x = x;
    d->y = y;
    d->z = z;
}
