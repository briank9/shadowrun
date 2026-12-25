// STATUS: MATCH
// NAME: Math_RandomFloat
// DOES: [Math] Returns a random float between two values.
// FLAGS: /O2 /Gy
int __cdecl Rand_NextWord();
extern float g_dat_0126e4b8;

// FUNCTION: 004b2450
float Math_LerpRandom(float param_1, float param_2)
{
    int uVar1 = Rand_NextWord() & 0xffffff;
    float t = (float)uVar1 * g_dat_0126e4b8;
    return (param_2 - param_1) * t + param_1;
}
