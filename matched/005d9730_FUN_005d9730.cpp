// STATUS: MATCH (unlisted batch unlisted_3566)
// DOES: [Core] Sets or clears the bit 1 of the first value of the object.
struct S {
    int v;
    void FUN_005d9730(unsigned char b);
};

// FUNCTION: 005d9730
void S::FUN_005d9730(unsigned char b) { *(volatile int*)&v ^= (b ^ v) & 1; }
