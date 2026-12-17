// STATUS: MATCH
struct DoubleSetter {
    char pad_0[0x140];
    double d140;
    void SetD140(double v);
};

// FUNCTION: 004d3410
void DoubleSetter::SetD140(double v) {
    d140 = v;
}
