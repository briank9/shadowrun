// STATUS: MATCH (returns the out pointer)
// FUNCTION: 0063db90
struct Ring {
    unsigned int idx;
    unsigned int* Advance(unsigned int* out);
};
unsigned int* Ring::Advance(unsigned int* out) {
    unsigned int n = idx;
    n = (n + 1) & 0x1f;
    idx = n;
    *out = n;
    return out;
}
