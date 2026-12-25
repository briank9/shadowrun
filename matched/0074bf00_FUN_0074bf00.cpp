// STATUS: MATCH
// DOES: [Math] Raises a number to a whole power, which may be negative.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// FUNCTION: 0074bf00
double PowInt(double x, int y) { unsigned n; if (y >= 0) n = y; else n = 0 - y; for (double z = 1.0; ; x *= x) { if ((n & 1) != 0) z *= x; if ((n >>= 1) == 0) return y < 0 ? 1.0 / z : z; } }
