// STATUS: MATCH (unlisted batch unlisted_3549)
struct S {
    char pad_0[0xc];
    int v;
    void FUN_004b6170(int x);
};

// FUNCTION: 004b6170
void S::FUN_004b6170(int x) { if (x > v) v = x; }
