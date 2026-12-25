// STATUS: MATCH (automatch: twin of 008385f0)
// DOES: [Containers] Fills a range of 12-byte entries with copies of one value.
struct Elem12 {
    int a;
    int b;
    int c;
};

// FUNCTION: 00838240
void FUN_00838240(Elem12* first, Elem12* last, Elem12* src)
{
    for (; first != last; ++first) {
        *first = *src;
    }
}
