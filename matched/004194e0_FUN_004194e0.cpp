// STATUS: MATCH (unlisted batch unlisted_3542)
struct S {
    char pad_0[0xc];
    int v;
    void FUN_004194e0(int* o);
};

// FUNCTION: 004194e0
void S::FUN_004194e0(int* o) { o[0] = (int)this; o[1] = v; }
