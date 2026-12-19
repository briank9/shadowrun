// STATUS: 62.7% (51/51 bytes) agent=g7 - exact size; eax/ecx swapped on first/dst
// FUNCTION: 0x005b1100
struct Elem_5b1100 {
    float a, b, c;
    int d;
};
void Copy_Stride16Range(Elem_5b1100* first, Elem_5b1100* last, Elem_5b1100* dst) {
    for (; first != last; ++first, ++dst) {
        dst->a = first->a;
        dst->b = first->b;
        dst->c = first->c;
        dst->d = first->d;
    }
}
