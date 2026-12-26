// COMPILER: 1310
// FLAGS: /O2 /Gy /Oi
// FUNCTION: 0x00a11230
// STATUS: MATCH
// DOES: [Math] Returns the decimal logarithm of a number.
// NAME: Math_Log10_00a11230

extern "C" double __cdecl log10(double);
#pragma intrinsic(log10)

float Wwise_FUN_00a11230(float x) {
    return (float)log10((double)x);
}
