// STATUS: MATCH (unlisted batch unlisted_3546)
// DOES: [Files] Returns the difference between the 32-bit value at offset 4 of the object and the 32-bit value at offset 4 of the given record.
struct S {
    char pad_0[4];
    int v;
    int FUN_00492ba0(const S* o) const;
};

// FUNCTION: 00492ba0
int S::FUN_00492ba0(const S* o) const { int t = *(volatile int*)&o->v; return v - t; }
