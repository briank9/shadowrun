// STATUS: MATCH
// DOES: [Text] Creates a text with a length and copies the given characters into it, at most as many as the second argument says.
// thiscall: short field zeroed at +2, then member call with (p, q), return this.
struct Rec {
    char pad_0[2];
    unsigned short w2;
    void Sub(int p, int q);
    Rec* Init(int p, int q);
};

// FUNCTION: 0063c280
Rec* Rec::Init(int p, int q) {
    w2 = 0;
    Sub(p, q);
    return this;
}
