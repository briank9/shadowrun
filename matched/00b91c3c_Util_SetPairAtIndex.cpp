// STATUS: MATCH
// DOES: [UI] Copies 8 bytes from the second argument to the list entry chosen by the first argument (8 bytes each, list at +0x00 of the object); used by Vector_PushBackPtrGrow.
// FUNCTION: 00b91c3c
struct Pair { int a; int b; };
struct Table {
    Pair* base;
    void Util_SetPairAtIndex(int idx, const Pair* src);
};
void Table::Util_SetPairAtIndex(int idx, const Pair* src) {
    Pair* e = base + idx;
    if (e != 0) {
        e->a = src->a;
        e->b = src->b;
    }
}
