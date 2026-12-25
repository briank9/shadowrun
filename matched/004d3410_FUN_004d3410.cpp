// STATUS: MATCH
// DOES: [Core] Stores an 8-byte value at offset 0x140 of the object.
struct DoubleSetter {
    char pad_0[0x140];
    double d140;
    void SetD140(double v);
};

// FUNCTION: 004d3410
void DoubleSetter::SetD140(double v) {
    d140 = v;
}
