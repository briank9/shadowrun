// STATUS: MATCH
// DOES: [Containers] Adds the given value times 0x28 to the first 32-bit value of the object (moves an iterator) and returns the object.
// FUN_005f29e0 (20 bytes): this->v += n * 40, returns this
struct S {
    int v;
    S* FUN_005f29e0(int n);
};

// FUNCTION: 005f29e0
S* S::FUN_005f29e0(int n) { v += n * 40; return this; }
