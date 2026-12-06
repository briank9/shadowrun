// STATUS: MATCH
struct Pair8 {
    double d;
    float f;
    char pad_c[4];
};

// FUNCTION: 007b14f0
void Fill_Pair8Range(Pair8* p1, Pair8* p2, Pair8* p3) {
    for (; p1 != p2; p1 = p1 + 1) {
        p1->d = p3->d;
        p1->f = p3->f;
    }
}
