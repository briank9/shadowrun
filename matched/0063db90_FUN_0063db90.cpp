// STATUS: MATCH (returns the out pointer)
// DOES: [Core] Adds 1 to a counter that begins again at 0 after 31 and returns the new value.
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
