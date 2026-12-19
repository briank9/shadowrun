// FUNCTION: 00408bb0
// FLAGS: /O2 /Gy /arch:SSE2
float __cdecl Float_ClampToRange(float x, float lo, float hi) {
    return (double)x < (double)lo ? lo : ((double)x > (double)hi ? hi : x);
}
