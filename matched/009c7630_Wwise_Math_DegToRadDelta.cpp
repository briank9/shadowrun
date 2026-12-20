// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 0x009c7630
// STATUS: MATCH

float __cdecl Wwise_Math_DegToRadDelta(float x) {
    return (x - (float)(int)(x * 0.0027777778f)) * 0.017453292f;
}
