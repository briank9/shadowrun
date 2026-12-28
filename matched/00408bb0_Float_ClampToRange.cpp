// STATUS: MATCH
// FUNCTION: 00408bb0
// FLAGS: /O2 /Gy /arch:SSE2
// DOES: [Math] Limits a number to a range: returns the lower or upper limit when it lies outside.
// NAME: Float_ClampToRange
float __cdecl Float_ClampToRange(float x, float lo, float hi) {
    return (double)x < (double)lo ? lo : ((double)x > (double)hi ? hi : x);
}
