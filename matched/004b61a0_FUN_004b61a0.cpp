// STATUS: MATCH (unlisted batch unlisted_3549)
// DOES: [Core] Raises the 32-bit value at offset 0xc of the object to a given value if it is lower.
struct S {
    char pad_0[0xc];
    int v;
    void FUN_004b61a0(int x);
};

// FUNCTION: 004b61a0
void S::FUN_004b61a0(int x) { if (x > v) v = x; }
