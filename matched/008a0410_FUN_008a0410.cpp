// STATUS: MATCH
// DOES: [Bots] Writes the difference between the first 32-bit value of the object and the second argument times 0x20 to the 32-bit value at offset 0 of the first argument.
// FUN_008a0410 (20 bytes): *out = this->v - (n << 5)
struct S {
    int v;
    void FUN_008a0410(int* out, int n);
};

// FUNCTION: 008a0410
void S::FUN_008a0410(int* out, int n) { int r = v - ((n ? n : n) << 5); *(out ? out : out) = r; }
