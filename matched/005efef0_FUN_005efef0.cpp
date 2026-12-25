// STATUS: MATCH (unlisted batch unlisted_3566)
// DOES: [Core] Returns the 32-bit value at offset 0x78 of the object if its kind (offset 0) is 6, otherwise the one at offset 0x74.
struct S {
    int t;
    char pad_4[0x70];
    int a;
    int b;
    int FUN_005efef0();
};

// FUNCTION: 005efef0
int S::FUN_005efef0() { if (*(volatile int*)&t == 6) return b; return a; }
