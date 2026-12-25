// STATUS: MATCH (automatch: twin of 008a5b80)
// DOES: [Containers] Fills a range of 24-byte entries with copies of one value.
struct Struct24 {
    unsigned int f[6];
};

// FUNCTION: 008a4fc0
void FUN_008a4fc0(Struct24* first, Struct24* last, Struct24* src)
{
    for (; first != last; first++) {
        first->f[0] = src->f[0];
        first->f[2] = src->f[2];
        first->f[3] = src->f[3];
        first->f[4] = src->f[4];
    }
}
