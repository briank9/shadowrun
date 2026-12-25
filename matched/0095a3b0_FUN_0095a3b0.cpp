// STATUS: MATCH
// DOES: [Animation] Clears the given bits in the chosen byte of the array at offset 0x1c.
// FUN_0095a3b0 (20 bytes): data[off] &= ~mask, data pointer at +0x1c
struct S {
    char pad_0[0x1c];
    unsigned char* data;
    void FUN_0095a3b0(int off, unsigned char mask);
};

// FUNCTION: 0095a3b0
void S::FUN_0095a3b0(int off, unsigned char mask) { data[off] &= (unsigned char)~mask; }
