// STATUS: MATCH (unlisted batch unlisted_3546)
struct S {
    char pad_0[0xc];
    int v;
    void FUN_00492c40(int* o);
};

// FUNCTION: 00492c40
void S::FUN_00492c40(int* o) { o[0] = (int)this; o[1] = v; }
