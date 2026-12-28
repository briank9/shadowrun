// STATUS: MATCH
// DOES: [Core] Fills a range of 20-byte records with copies of one record.
// NAME: Record20_FillRange_0079df70
// FUNCTION: 0079df70
struct Item {
    float a, b, c, d;
    int e;
};
void __cdecl AssignRange20(Item* first, Item* last, const Item* val) {
    for (; first != last; ++first) {
        first->a = val->a;
        first->b = val->b;
        first->c = val->c;
        first->d = val->d;
        first->e = val->e;
    }
}
