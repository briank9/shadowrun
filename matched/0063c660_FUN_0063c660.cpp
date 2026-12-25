// STATUS: MATCH
// DOES: [Core] Subtracts a number from the value at offset 0x44, but not below zero.
// FUNCTION: 0063c660
struct X {
    char pad_0[0x44];
    int f;
    void Sub(int d);
};
void X::Sub(int d) {
    f -= d;
    if (f < 0) f = 0;
}
