// STATUS: MATCH
// DOES: [Shared] Stores the given values at offsets 0, 4, 8 and 0xc of the object.
struct Vec4 { float x, y, z, w; void FUN_004b4a10(float a, float b, float c, float d); };

// FUNCTION: 004b4a10
void Vec4::FUN_004b4a10(float a, float b, float c, float d)
{
    x = a;
    y = b;
    z = c;
    w = d;
}
