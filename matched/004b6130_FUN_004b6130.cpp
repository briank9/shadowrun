// STATUS: MATCH (unlisted batch unlisted_3549)
struct S {
    char pad_0[0xc];
    int v;
    void FUN_004b6130(int x);
};

// FUNCTION: 004b6130
void S::FUN_004b6130(int x) { if (x > v) v = x; }
