// STATUS: MATCH
struct State {
    void Set(int bit, unsigned value);
    void Reset(int bit);
    void Update(int bit);
};

struct Bitmask {
    unsigned short a, b, c, d;
    State state;
    void ClearBitFlag(int bit);
};

// FUNCTION: 005d95e0
void Bitmask::ClearBitFlag(int bit) {
    unsigned mask = ~(1u << bit);
    a &= mask;
    b &= mask;
    state.Set(bit, 0xfff);
    state.Reset(bit);
    state.Update(bit);
    c &= mask;
    d &= mask;
}
