// STATUS: MATCH (unlisted batch unlisted_3566)
struct S {
    int v;
    void FUN_005d9730(unsigned char b);
};

// FUNCTION: 005d9730
void S::FUN_005d9730(unsigned char b) { *(volatile int*)&v ^= (b ^ v) & 1; }
