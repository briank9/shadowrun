// STATUS: MATCH
// DOES: [AI] Writes the given value to the byte at offset 0x49c of the object and writes whether the given value is not zero to the byte at offset 0x490 of the object.
struct Obj {
    char pad_0[0x490];
    unsigned char flag_490;
    char pad_491[0x49c - 0x491];
    unsigned char flag_49c;
    void SetFlag49C(char v);
};
// FUNCTION: 00959730
void Obj::SetFlag49C(char v) {
    flag_49c = v;
    flag_490 = v != 0;
}
