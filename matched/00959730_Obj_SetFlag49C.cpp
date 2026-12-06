// STATUS: MATCH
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
