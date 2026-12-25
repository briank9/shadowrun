// STATUS: MATCH
// DOES: [Shared] Stores the given values at offsets 0, 4, 8 and 0xc of the object.
struct Vec4 { float x, y, z, w; void FUN_0060e1a0(float a, float b, float c, float d); };

// FUNCTION: 0060e1a0
void Vec4::FUN_0060e1a0(float a, float b, float c, float d)
{
    x = a;
    y = b;
    z = c;
    w = d;
}
