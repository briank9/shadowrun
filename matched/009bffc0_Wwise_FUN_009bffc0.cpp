// FLAGS: /O1 /Gy
// STATUS: MATCH
struct S {
    char pad_0[0x4];
    unsigned f_4;
    unsigned f_8;
    int Wwise_FUN_009bffc0() const;
};

// FUNCTION: 009bffc0
int S::Wwise_FUN_009bffc0() const
{
    return !(f_8 - f_4);
}
