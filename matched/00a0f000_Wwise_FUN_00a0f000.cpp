// COMPILER: 1310
// FLAGS: /O2 /Gy
// STATUS: MATCH
// DOES: [Math] Blends two numbers by a share.
// NAME: Math_Lerp_00a0f000
// FUNCTION: 00a0f000
float __stdcall Wwise_FUN_00a0f000(float a, float b, float t) { return (b - a) * t + a; }
