// STATUS: PARTIAL 55.2% (67/67b, eax/ecx swapped on first/dst)
// FUNCTION: 0x00448860
struct Rec6_448860 {
    int a, b, c, d, e;
    unsigned char f;
    char pad[3];
};
void Array_CopyRecords6(const Rec6_448860* first, const Rec6_448860* last, Rec6_448860* dst) {
    for (; first != last; ++first, ++dst) {
        if (dst) {
            dst->a = first->a;
            dst->b = first->b;
            dst->c = first->c;
            dst->d = first->d;
            dst->e = first->e;
            dst->f = first->f;
        }
    }
}
