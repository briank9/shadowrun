// STATUS: MATCH
struct S {
    char pad_0[0x18];
    unsigned short f_18;
    bool Wwise_FUN_009a1fa0() const;
};

// FUNCTION: 009a1fa0
bool S::Wwise_FUN_009a1fa0() const
{
    return f_18 != 0;
}
