// STATUS: MATCH
// DOES: [Core] Sets the floats at offsets 0xc, 8, 4 and 0 of the object to zero.
struct V4 { float x, y, z, w; void FUN_00504110(); };

// FUNCTION: 00504110
void V4::FUN_00504110()
{
    w = 0.0f;
    z = 0.0f;
    y = 0.0f;
    x = 0.0f;
}
