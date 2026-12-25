// STATUS: MATCH
// DOES: [Math] Returns 1 when two floats differ by at most the given tolerance, else 0.
// FUNCTION: 0047c460
int Float_NearEqual(float a, float b, float epsilon) {
    union Bits { float f; unsigned bits; } diff, abs;
    diff.f = a - b;
    abs.bits = diff.bits & 0x7fffffffu;
    if (abs.f <= epsilon) return 1;
    return 0;
}
