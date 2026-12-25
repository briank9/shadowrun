// STATUS: MATCH (automatch: twin of 007b14f0)
// DOES: [Containers] Fills a range of 16-byte entries with copies of one value.
struct Pair8 {
    double d;
    float f;
    char pad_c[4];
};

// FUNCTION: 007ac660
void FUN_007ac660(Pair8* p1, Pair8* p2, Pair8* p3) {
    for (; p1 != p2; p1 = p1 + 1) {
        p1->d = p3->d;
        p1->f = p3->f;
    }
}
