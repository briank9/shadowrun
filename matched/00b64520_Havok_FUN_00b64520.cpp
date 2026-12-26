// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// DOES: [Math] Returns the third power of a number.
// NAME: Cube_00b64520
// FUNCTION: 00b64520
float __stdcall Havok_FUN_00b64520(float x)
{
    float r = (x * x) * x;
    return r;
}
