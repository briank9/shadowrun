// STATUS: MATCH
// DOES: [Core] Sets the floats at offsets 0, 4, 8 and 0xc of the given record to 0.
extern const float g_zero;
// FUNCTION: 0054ba80
void __stdcall Zero4(float* out, int unused)
{
    float z = g_zero;
    out[0] = z;
    out[1] = z;
    out[2] = z;
    out[3] = z;
}
