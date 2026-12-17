// STATUS: MATCH
struct S {
    int f_e4_pad[0x39];
    int Wwise_FUN_009ab960();
};

// FUNCTION: 009ab960
int S::Wwise_FUN_009ab960()
{
    return (f_e4_pad[0x39] << 23) >> 29;
}
