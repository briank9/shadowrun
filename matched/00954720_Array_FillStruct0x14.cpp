// STATUS: MATCH
// DOES: [Core] Fills a range with equal 20-byte records.
// NAME: Record20_FillN_00954720
struct Elem14 {
    int a;
    int b;
    int c;
    int d;
    float e;
};

// FUNCTION: 00954720
void Array_FillStruct0x14(Elem14* dst, unsigned int count, Elem14* src) {
    if (count > 0) {
        do {
            if (dst != 0) {
                dst->a = src->a;
                dst->b = src->b;
                dst->c = src->c;
                dst->d = src->d;
                dst->e = src->e;
            }
            count = count - 1;
            dst = dst + 1;
        } while (count > 0);
    }
}
