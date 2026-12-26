// STATUS: MATCH
// DOES: [Reflection] Stores the second argument at +0x04 of the list entry chosen by the value at +0x08 of the object plus the first argument (4 bytes each, list at +0x00).
// NAME: Havok_Obj_StoreValues_00a4c990
// FUN_00a4c990 (20 bytes, Havok): data[off + i + 1] = v; data at +0, off at +8
struct S {
    int* data;
    int pad_4;
    int off;
    void FUN_00a4c990(int i, int v);
};

// FUNCTION: 00a4c990
void S::FUN_00a4c990(int i, int v) { data[off + i + 1] = v; }
