// STATUS: MATCH
// DOES: [Containers] Fills a range of 20-byte entries with copies of one value.
struct Rec14 {
    int a;
    int b;
    int c;
    int d;
    float e;
};
// FUNCTION: 00953830
void Array_FillRecords0x14(Rec14* first, Rec14* last, const Rec14* val) {
    for (; first != last; first++) {
        first->a = val->a;
        first->b = val->b;
        first->c = val->c;
        first->d = val->d;
        first->e = val->e;
    }
}
