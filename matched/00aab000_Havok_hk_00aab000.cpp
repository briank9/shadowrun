// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// DOES: [Physics] Stores start and end time, the length between them and 1 divided by it.
// NAME: hkStepInfo_set
struct Range {
    float lo, hi, span, invSpan;
    Range* set(float a, float b);
};
// FUNCTION: 00aab000
Range* Range::set(float a, float b) {
    lo = a;
    hi = b;
    float d = b - a;
    span = d;
    invSpan = (d == 0.0f) ? 0.0f : (1.0f / d);
    return this;
}
