// STATUS: MATCH (returns this: eax holds this from entry)
// DOES: [Containers] Adds the given value times 0x58 to the first 32-bit value of the object (moves an iterator) and returns the object.
struct S { int f_0; S* FUN_00681d20(int n); };

// FUNCTION: 00681d20
S* S::FUN_00681d20(int n) {
    f_0 += n * 88;
    return this;
}
