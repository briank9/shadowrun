// STATUS: MATCH
// DOES: [Math] Returns the next random number from 0 to 1.
// NAME: hkMath_randReal01
// FUNCTION: 00b3f180
extern unsigned int g_randSeed;

float Rand_NextFloat(void)
{
    unsigned int s = (0x3039u - g_randSeed * 0x3e39b193u) & 0x7fffffffu;
    g_randSeed = s;
    float r = (float)s * (double)4.656613e-10f;
    return r;
}
