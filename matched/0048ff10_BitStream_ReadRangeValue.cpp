// STATUS: MATCH
// DOES: [Network] Reads a whole number between two limits that was packed into the given number of bits.
struct BS {
    BS* ReadBits(unsigned* out, int n);
    BS* ReadRangeValue(unsigned* out, int a, int b, int n);
};
int Pick(unsigned v, int a, int b, int n);
// FUNCTION: 0048ff10
BS* BS::ReadRangeValue(unsigned* out, int a, int b, int n) {
    unsigned v = 0;
    ReadBits(&v, n);
    *out = Pick(v, a, b, n);
    return this;
}

