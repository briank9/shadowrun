// STATUS: 82.6% lockstep copy (diff = first - dst, dst read from diff+dst+8); last diff: original tests first!=last before computing diff
// FUNCTION: 008bb5b0
struct QW {
    double d;
    int i;
    int pad_c;
};
void Copy_QuadWordRange(QW* first, QW* last, QW* dst) {
    QW* d0 = dst;
    int diff = (int)first - (int)dst;
    if (first != last) {
        do {
            dst->d = first->d;
            first++;
            dst->i = *(int*)((char*)dst + diff + 8);
            dst++;
        } while (first != last);
    }
}
