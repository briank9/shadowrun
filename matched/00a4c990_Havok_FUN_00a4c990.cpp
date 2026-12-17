// STATUS: MATCH
// FUN_00a4c990 (20 bytes, Havok): data[off + i + 1] = v; data at +0, off at +8
struct S {
    int* data;
    int pad_4;
    int off;
    void FUN_00a4c990(int i, int v);
};

// FUNCTION: 00a4c990
void S::FUN_00a4c990(int i, int v) { data[off + i + 1] = v; }
