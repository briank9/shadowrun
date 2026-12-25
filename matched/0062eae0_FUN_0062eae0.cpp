// STATUS: MATCH
// NAME: Netlib::Bitstream::PeekBits64
// DOES: [Network] Reads a 64-bit number with the given number of bits from a message without moving on in it.
// thiscall: two out-of-line member calls, first with (p1, p2), then with p2.
struct Owner62 {
    void Pair(int a, int b);
    void Single(int b);
    void Run(int a, int b);
};

// FUNCTION: 0062eae0
void Owner62::Run(int a, int b) {
    Pair(a, b);
    Single(b);
}
