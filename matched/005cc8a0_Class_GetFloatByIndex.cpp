// STATUS: MATCH

struct FloatBlock {
    char pad_0[0x5c];
    float f5c;
    float f60;
    float f64;
    float f68;
    float f6c;
    float GetFloatByIndex(unsigned idx);
};

// FUNCTION: 005cc8a0
float FloatBlock::GetFloatByIndex(unsigned idx) {
    switch (idx) {
    case 5:
        return f5c;
    case 4:
        return f60;
    case 3:
        return f64;
    case 2:
        return f68;
    case 1:
        return f6c;
    case 0:
        return 0.0f;
    default:
        return 0.0f;
    }
}
