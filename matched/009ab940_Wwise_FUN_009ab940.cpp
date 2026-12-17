// STATUS: MATCH
struct S {
    int f_e4_pad[0x39];
    int Wwise_FUN_009ab940();
};

// FUNCTION: 009ab940
int S::Wwise_FUN_009ab940()
{
    return (f_e4_pad[0x39] << 26) >> 30;
}
