// STATUS: MATCH
// FUNCTION: 00b9d510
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
