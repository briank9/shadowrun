// STATUS: MATCH
// DOES: [Audio] Returns the byte at +0xac of the object shifted right by 7.
// NAME: Wwise_Get_Computed_009cc640
struct S {
    char pad_0[0xac];
    unsigned char f_ac;
    unsigned char Wwise_FUN_009cc640() const;
};

// FUNCTION: 009cc640
unsigned char S::Wwise_FUN_009cc640() const
{
    unsigned char b = f_ac;
    b >>= 7;
    return b;
}
