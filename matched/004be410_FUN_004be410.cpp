// STATUS: MATCH
// NAME: Math_LerpFloat
// DOES: [Math] Returns the value between two floats at the given fraction.
extern const float g_one_4be;

// FUNCTION: 004be410
float __cdecl FUN_004be410(float a, float b, float t)
{
    float r = (g_one_4be - t) * a + t * b;
    return r;
}
