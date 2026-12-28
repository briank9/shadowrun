// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Math] Bends a value between -96.3 and 96.3 along a logarithmic curve; the ends and zero stay the same.
// NAME: Decibel_BendCurve_009c13d0
// FUNCTION: 009c13d0

extern "C" double __cdecl log10(double);
#pragma intrinsic(log10)

float __cdecl Wwise_FUN_009c13d0(double x) {
    if (x == 0.0) {
        return 0.0f;
    }
    if (x >= 96.3f) {
        return 96.3f;
    }
    if (x <= -96.3f) {
        return -96.3f;
    }
    if (x < 0.0) {
        return (float)(20.0 * log10((x + 96.3) / 96.3));
    }
    return (float)-(20.0 * log10((96.3 - x) / 96.3));
}
