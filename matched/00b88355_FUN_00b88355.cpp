// STATUS: 69.2% (x87 operand roles: original loads a into ecx and b into edx; our pointer params land in eax/ecx/edx differently)
// FLAGS: /O2 /Gy /EHsc
// Stdcall Vec3 add (x87 float math): out = a + b.
struct Vec3 { float x, y, z; };

// FUNCTION: 00b88355
void __stdcall FUN_00b88355(Vec3* out, const Vec3* a, const Vec3* b)
{
    out->x = a->x + b->x;
    out->y = a->y + b->y;
    out->z = a->z + b->z;
}
