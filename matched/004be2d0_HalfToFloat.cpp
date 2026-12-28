// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Math] Turns a 16-bit floating point number into a 32-bit one.
// NAME: Half_ToFloat

// FUNCTION: 004be2d0
float F(unsigned short v) { unsigned m = v & 0x3ff; unsigned e; if ((v & 0x7c00) != 0) e = (v >> 10) & 0x1f; else if (m != 0) { e = 1; do { m <<= 1; e--; } while ((m & 0x400) == 0); m &= 0x3ff; } else e = (unsigned)-112; unsigned r = ((v & 0x8000) << 16) | ((e + 112) << 23) | (m << 13); return *(float*)&r; }
