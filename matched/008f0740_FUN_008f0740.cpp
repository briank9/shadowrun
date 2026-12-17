// STATUS: MATCH
struct Fz {
    char pad_0[0x2c];
    float f2c;
    void SetRecip(float v);
};

// FUNCTION: 008f0740
void Fz::SetRecip(float v) {
    f2c = 1.0 / v;
}
