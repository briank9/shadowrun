// STATUS: MATCH
// DOES: [Math] Converts a number from 0 to 1 to a byte from 0 to 255 with a gamma curve (power 0.45).
// FLAGS: /O2 /Gy
extern "C" double __cdecl pow(double, double);
#pragma intrinsic(pow)
// FUNCTION: 00bcfb90
unsigned char __cdecl GammaToByte(float x)
{
    x = (float)pow(x, 0.45f);
    return (unsigned char)(x * 255.0);
}
