// STATUS: MATCH (_Pow_int(x,3) loop written out; result read once through a volatile -> stored to the dead param slot and reloaded)
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Math] Returns the third power of a number.
// NAME: Cube_009c1550
// FUNCTION: 009c1550
double __cdecl Pow3(double x) {
    double b = x; unsigned int n = 3; double z = 1.0;
    for (;; b *= b) { if ((n & 1) != 0) z *= b; if ((n >>= 1) == 0) break; }
    double r = *(volatile double*)&z; return r;
}
