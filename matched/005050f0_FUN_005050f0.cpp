// STATUS: MATCH
// FLAGS: /O2 /Gy /arch:SSE2
// NAME: FUN_005050f0
// DOES: [Math] Clamps a float between two integers.
// FUNCTION: 005050f0
float __cdecl FUN_005050f0(float x, int lo, int hi) {
    float a = (float)lo; float b = (float)hi;
    return x < a ? a : (x > b ? b : x);
}
