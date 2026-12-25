// STATUS: MATCH
// NAME: Math_ClampDouble
// DOES: [Math] Keeps a number of double precision between two limits.
// FUNCTION: 00487c90
double __cdecl Unl6894_Pick3(double a, double b, double c) {
    double r;
    if (b > a)
        r = b;
    else if (a > c)
        r = c;
    else
        r = a;
    return r;
}
