// STATUS: MATCH
struct SubCounter {
    int pad_00;
    int value;
    void Sub(int v);
};

// FUNCTION: 00ad18e0
void SubCounter::Sub(int v) {
    value -= v;
}
