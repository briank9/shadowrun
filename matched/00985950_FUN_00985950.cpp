// STATUS: MATCH (unlisted batch unlisted_3636)
// DOES: [Core] Sets the bytes at offsets 0xb1 and 0xb7 of the object to zero.
struct S {
    char pad_0[0xb1];
    bool f_b1;
    char pad_b2[5];
    bool f_b7;
    void FUN_00985950();
};

// FUNCTION: 00985950
void S::FUN_00985950() { f_b1 = false; f_b7 = false; }
