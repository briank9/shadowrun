// STATUS: MATCH (unlisted_4972: ring index (m8 - a + m0 - 1) % m0, returns m10 + index)
struct Ring {
    unsigned m0;
    unsigned m4;
    unsigned m8;
    unsigned m12;
    unsigned* m10;
    unsigned* FUN_006596a0(unsigned a);
};
// FUNCTION: 006596a0
unsigned* Ring::FUN_006596a0(unsigned a) {
    unsigned r = (m8 - a + m0 - 1) % m0;
    return m10 + r;
}
