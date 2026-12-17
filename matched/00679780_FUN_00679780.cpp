// STATUS: MATCH
struct Flags {
    char pad0[0xb28];
    int bits;
    bool Test(int i);
};

// FUNCTION: 00679780
bool Flags::Test(int i) {
    return (bits & (1 << i)) != 0;
}
