// STATUS: MATCH
// DOES: [Math] Brings an angle into the range from -pi to pi by removing whole turns.
union FloatBits {
    unsigned bits;
    float value;
};

// FUNCTION: 0049f770
float Math_WrapAngle2Pi(float angle) {
    const double twoPi = 6.283185307179586f;
    FloatBits offset;
    offset.value = angle;
    offset.bits = (offset.bits & 0xC0490FDBu) | 0x40490FDBu;
    int turns = int((double(offset.value) + angle) / twoPi);
    return float(angle - turns * twoPi);
}
