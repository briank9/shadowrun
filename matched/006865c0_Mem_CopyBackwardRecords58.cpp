// STATUS: MATCH (return dst + multiple-inheritance Base2 upcast)
// DOES: [Core] Moves a range of votes towards the end of a list, last one first.
// NAME: VoteArray_CopyBackward_006865c0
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

// FUNCTION: 006865c0
Rec58* Mem_CopyBackwardRecords58_006865c0(Rec58* first, Rec58* last, Rec58* dst) {
    while (first != last) {
        --last;
        --dst;
        const Base2* b = last;
        dst->a = b->a;
        dst->b = b->b;
        dst->f4 = 0;
        dst->f50 = last->f50;
    }
    return dst;
}
