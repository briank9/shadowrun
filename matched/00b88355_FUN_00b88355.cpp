// STATUS: MATCH (returns the out pointer)
// FLAGS: /O2 /Gy /EHsc
// DOES: [Math] Returns the sum of two vectors with three parts.
// NAME: XuiVec3_Add
// Stdcall Vec3 add (x87 float math): out = a + b.
struct Vec3 { float x, y, z; };

// FUNCTION: 00b88355
Vec3* __stdcall FUN_00b88355(Vec3* out, const Vec3* a, const Vec3* b)
{
    out->x = a->x + b->x;
    out->y = a->y + b->y;
    out->z = a->z + b->z;
    return out;
}
