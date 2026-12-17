// STATUS: MATCH (unlisted batch unlisted_3636)
struct S {
    char pad_0[0xc];
    int v;
    void FUN_00987140(int* o);
};

// FUNCTION: 00987140
void S::FUN_00987140(int* o) { o[0] = (int)this; o[1] = v; }
