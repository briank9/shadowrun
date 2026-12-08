// STATUS: MATCH
// FUNCTION: 008a4f70
struct E24 {
    int a;
    int b;
    int c;
    int d;
    int e;
    int f;
};

void Array_FillCopy16(E24* dst, unsigned int count, E24* src)
{
    if (count > 0) {
        do {
            if (dst != 0) {
                dst->a = src->a;
                dst->c = src->c;
                dst->d = src->d;
                dst->e = src->e;
            }
            count = count - 1;
            dst = dst + 1;
        } while (count > 0);
    }
}
