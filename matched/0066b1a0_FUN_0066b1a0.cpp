// STATUS: MATCH
struct S0066b1a0 {
    char pad_0[0x14];
    unsigned f14;
    unsigned f18;
    unsigned f1c;
    void Update(unsigned v);
};
// FUNCTION: 0066b1a0
void S0066b1a0::Update(unsigned v) {
    if (f14 < v) {
        f1c = v - f14;
        f14 = v;
    }
}
