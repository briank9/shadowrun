// STATUS: MATCH
// DOES: [Math] Returns the larger one of a number and a whole number.
// FLAGS: /O2 /Gy /arch:SSE2
// FUNCTION: 005486f0
float Max_005486f0(float a, int i) { float b = (float)i; float r; if ((double)a < (double)b) r = b; else r = a; return r; }
