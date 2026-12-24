// STATUS: MATCH
// COMPILER: 1310
// DOES: [Math] Returns the square of a number, with the general integer power loop.
// FILLER: the volatile read of z is a no-code knob: it stores the result to the parameter slot and reads it back.
// FLAGS: /O2 /Gy
// FUNCTION: 009c1520 ?Pow2@@YANN@Z
double __cdecl Pow2(double x) {
    double b = x; unsigned int n = 2; double z = 1.0;
    for (;; b *= b) { if ((n & 1) != 0) z *= b; if ((n >>= 1) == 0) break; }
    double r = *(volatile double*)&z; return r;
}
