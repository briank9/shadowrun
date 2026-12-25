// STATUS: MATCH (returns this: eax holds this from entry)
// DOES: [Containers] Adds the given value times 0x2c to the first 32-bit value of the object (moves an iterator) and returns the object.
struct S { int f_0; S* FUN_004461b0(int n); };

// FUNCTION: 004461b0
S* S::FUN_004461b0(int n) {
    f_0 += n * 44;
    return this;
}
