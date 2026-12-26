// STATUS: MATCH
// DOES: [Containers] Stores two values as a pair, the larger one first.
// NAME: hkPair_SetOrdered_00b56370
// FUNCTION: 00b56370
struct hkPair2 {
    unsigned x;
    unsigned y;
    hkPair2& Order(unsigned a, unsigned b);
};
hkPair2& hkPair2::Order(unsigned a, unsigned b) {
    if (a > b) { x = a; y = b; } else { x = b; y = a; }
    return *this;
}
