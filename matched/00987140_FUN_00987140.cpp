// STATUS: MATCH (unlisted batch unlisted_3636)
// DOES: [Shared] Stores the address of the object at offset 0 of the given record and copies the 32-bit value at offset 0xc of the object to offset 4 of the given record.
struct S {
    char pad_0[0xc];
    int v;
    void FUN_00987140(int* o);
};

// FUNCTION: 00987140
void S::FUN_00987140(int* o) { o[0] = (int)this; o[1] = v; }
