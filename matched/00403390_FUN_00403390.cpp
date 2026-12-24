// STATUS: MATCH (automatch: template stores)
// DOES: [Core] Sets a record with several short texts and numbers to empty.
// NAME: TextRecord_Clear_00403390
struct S {
    char pad_0[0x100];
    int f_100;
    int f_104;
    char f_108;
    char pad_109[0xff];
    int f_208;
    int f_20c;
    char f_210;
    char pad_211[0xff];
    char f_310;
    S* FUN_00403390();
};

// FUNCTION: 00403390
S* S::FUN_00403390()
{
    f_100 = 0;
    f_104 = 0;
    f_108 = 0;
    f_208 = 0;
    f_20c = 0;
    f_210 = 0;
    f_310 = 1;
    return this;
}
