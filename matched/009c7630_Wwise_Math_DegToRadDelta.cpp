// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 0x009c7630
// STATUS: MATCH

float __cdecl Wwise_Math_DegToRadDelta(float x) {
    return (x - (float)(int)(x * 0.5f)) * 3.1415927f;
}
