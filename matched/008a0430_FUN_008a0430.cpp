// STATUS: MATCH
// DOES: [Shared] Writes the difference between the first 32-bit value of the object and the second argument times 0x10 to the 32-bit value at offset 0 of the first argument.
// FUN_008a0430 (20 bytes): *out = this->v - (n << 4)
struct S {
    int v;
    void FUN_008a0430(int* out, int n);
};

// FUNCTION: 008a0430
void S::FUN_008a0430(int* out, int n) { int r = v - ((n ? n : n) << 4); *(out ? out : out) = r; }
