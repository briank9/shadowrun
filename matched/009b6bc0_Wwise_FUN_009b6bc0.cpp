// STATUS: 44.4% returns the flag as cmp not mov+test+setne (tried ptr, u, short, uchar, casti, bool locals, /O1, IA32)
struct S {
    char pad_0[0x7c];
    int f_7c;
    bool Wwise_FUN_009b6bc0();
};

// FUNCTION: 009b6bc0
bool S::Wwise_FUN_009b6bc0()
{
    return f_7c != 0;
}
