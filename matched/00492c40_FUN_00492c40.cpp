// STATUS: MATCH (unlisted batch unlisted_3546)
// DOES: [Shared] Stores the address of the object at offset 0 of the given record and copies the 32-bit value at offset 0xc of the object to offset 4 of the given record.
struct S {
    char pad_0[0xc];
    int v;
    void FUN_00492c40(int* o);
};

// FUNCTION: 00492c40
void S::FUN_00492c40(int* o) { o[0] = (int)this; o[1] = v; }
