// STATUS: MATCH (unlisted batch unlisted_3549)
struct S {
    char pad_0[0xc];
    int v;
    void FUN_004b61a0(int x);
};

// FUNCTION: 004b61a0
void S::FUN_004b61a0(int x) { if (x > v) v = x; }
