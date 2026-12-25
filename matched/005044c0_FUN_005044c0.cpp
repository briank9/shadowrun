// STATUS: MATCH
// DOES: [Core] Writes the difference between the given value and the object to the byte at offset 5 of the object.
struct S005044c0 {
    char pad_0[5];
    unsigned char b5;
    void FUN_005044c0(unsigned char a);
};
// FUNCTION: 005044c0
void S005044c0::FUN_005044c0(unsigned char a) {
    b5 = (unsigned char)(a - (unsigned char)(unsigned long)this);
}
