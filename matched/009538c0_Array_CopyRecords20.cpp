// STATUS: 63.9% original keeps the source cursor in ecx and the destination in eax (register swap only)
struct Elem14 {
    int a;
    int b;
    int c;
    int d;
    float e;
};

// FUNCTION: 009538c0
void Array_CopyRecords20(Elem14* first, Elem14* last, Elem14* dst) {
    for (; first != last; first = first + 1) {
        if (dst != 0) {
            dst->a = first->a;
            dst->b = first->b;
            dst->c = first->c;
            dst->d = first->d;
            dst->e = first->e;
        }
        dst = dst + 1;
    }
}
