// STATUS: MATCH
// DOES: [Core] Sets the byte at offset 0x231 of the object to 1 and writes the given value to the byte at offset 0x230 of the object.
// FUN_00952c60 (20 bytes): this->b231 = 1; this->b230 = arg
struct S {
    char pad_0[0x230];
    bool b230;
    bool b231;
    void FUN_00952c60(bool v);
};

// FUNCTION: 00952c60
void S::FUN_00952c60(bool v) {
    b231 = true;
    b230 = v;
}
