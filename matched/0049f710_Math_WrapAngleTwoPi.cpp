// STATUS: MATCH
// DOES: [Math] Brings an angle into the range from -pi to pi by removing whole turns.
union FloatBits {
    unsigned bits;
    float value;
};

// FUNCTION: 0049f710
float WrapAngleTwoPi(float angle) {
    const float twoPi = 6.283185307179586f;
    FloatBits offset;
    // Use the sign of the angle with the magnitude of single-precision pi.
    offset.bits = (reinterpret_cast<const unsigned&>(angle) & 0xc0490fdbu) | 0x40490fdbu;
    int turns = int((offset.value + angle) / twoPi);
    return angle - turns * twoPi;
}
