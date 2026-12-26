// STATUS: MATCH (unlisted_3952) x87 float square, stdcall one float arg
// FLAGS: /O2 /Gy
// DOES: [Physics] Returns the argument times the argument.
// NAME: Havok_Get_Computed_00b64500
// FUNCTION: 00b64500
float __stdcall Havok_FUN_00b64500(float a0)
{
    float r = a0 * a0;
    return r;
}
