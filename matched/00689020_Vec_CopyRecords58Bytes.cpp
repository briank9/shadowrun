// STATUS: MATCH (return dst + multiple-inheritance Base2 upcast)
// DOES: [Core] Copies a range of votes to another place.
// NAME: VoteArray_CopyRange_00689020
struct Base1 {
    int f0;
    unsigned char f4;
    char pad[0x43];
};
struct Base2 {
    int a;
    int b;
};
struct Rec58 : Base1, Base2 {
    int f50;
    int f54;
};

// FUNCTION: 00689020
Rec58* Vec_CopyRecords58Bytes(Rec58* first, Rec58* last, Rec58* dst) {
    for (; first != last; ++first, ++dst) {
        const Base2* b = first;
        dst->a = b->a;
        dst->b = b->b;
        dst->f4 = 0;
        dst->f50 = first->f50;
    }
    return dst;
}
