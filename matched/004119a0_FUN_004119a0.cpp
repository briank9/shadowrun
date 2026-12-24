// STATUS: MATCH
// FLAGS: /O2 /Gy /arch:SSE2
// FUNCTION: 004119a0
// DOES: [Math] Clamps a float between an integer lower limit and a float upper limit.
float Clamp(float a, int i, float c) { return a < (float)i ? (float)i : (a > c ? c : a); }
