// STATUS: MATCH
// DOES: [Animation] Stores the given value at offset 0x80 of the object.
struct FloatSetter {
    char pad_0[0x80];
    float f80;
    void SetF80(float v, int unused);
};

// FUNCTION: 004af4f0
void FloatSetter::SetF80(float v, int unused) {
    f80 = v;
}
