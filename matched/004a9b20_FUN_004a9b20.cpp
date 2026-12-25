// STATUS: MATCH (compare written as a < b ? b : a)
// NAME: Math_MaxFloat_004a9b20
// DOES: [Math] Returns the larger one of two floats.
// FUNCTION: 004a9b20
float __cdecl FUN_004a9b20(float a, float b)
{
    float r = (double)a < (double)b ? b : a;
    return r;
}
