// FLAGS: /O1 /Gy
// STATUS: MATCH
struct S {
    char pad_0[0x4];
    unsigned f_4;
    unsigned f_8;
    int Wwise_FUN_009a2050() const;
};

// FUNCTION: 009a2050
int S::Wwise_FUN_009a2050() const
{
    return !(f_8 - f_4);
}
