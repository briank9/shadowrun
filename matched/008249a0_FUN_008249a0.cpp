// STATUS: MATCH
struct S {
    char pad_0[0x40];
    int f_40;
    int f_44;
    char pad_48[0x30];
    unsigned char f_78;
    void FUN_008249a0();
};

// FUNCTION: 008249a0
void S::FUN_008249a0()
{
    f_78 = 0;
    f_40 = 0;
    f_44 = 0;
}
