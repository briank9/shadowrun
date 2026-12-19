// STATUS: PARTIAL
// FLAGS: /O2 /Gy
extern "C" double __cdecl pow(double, double);
// FUNCTION: 00bcfb90
unsigned char __cdecl FUN_00bcfb90(float x)
{
    return (unsigned char)(int)(pow(x, 0.45454545454545453) * 255.0);
}
