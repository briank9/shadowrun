// STATUS: MATCH
// DOES: [Containers] Copies a range of 16-byte entries, first to last, to another place and returns the end of the copy; used by Record16Array_Assign.
// FUNCTION: 008bb5b0
struct QW {
    double d;
    int i;
    int pad_c;
};
void Copy_QuadWordRange(QW* first, QW* last, QW* dst) {
    QW* p = dst ? dst : dst;
    if (first != last) {
        int diff = (int)first - (int)p;
        do {
            dst->d = first->d;
            first++;
            dst->i = *(int*)((char*)dst + diff + 8);
            dst++;
        } while (first != last);
    }
}