// STATUS: MATCH
// DOES: [Shared] Writes the difference between the first 32-bit value of the object and the second argument times 0x10 to the 32-bit value at offset 0 of the first argument.
// FUN_0074d0e0 (20 bytes): *out = this->v - (n << 4)
struct S {
    int v;
    void FUN_0074d0e0(int* out, int n);
};

// FUNCTION: 0074d0e0
void S::FUN_0074d0e0(int* out, int n) { int r = v - ((n ? n : n) << 4); *(out ? out : out) = r; }
