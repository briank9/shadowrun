// STATUS: MATCH
struct Counter {
    char pad_0[0xc];
    int count_c;
    void Counter_DecrementIfPositive();
};
// FUNCTION: 0069d230
void Counter::Counter_DecrementIfPositive() {
    int v = count_c;
    if (v != 0) {
        count_c = v - 1;
    }
}
