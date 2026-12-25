// STATUS: MATCH
// DOES: [Math] Limits a number to the range from the second to the third argument.
// FUNCTION: 0072c2f0
double __cdecl hkClamp72c2f0(double d, float a, float b) {
    double r; if (a > d) r = a; else if (d > b) r = b; else r = d;
    return r;
}
