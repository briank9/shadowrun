// STATUS: MATCH
struct S {
    char pad_0[0x88];
    int f_88;
    int Wwise_FUN_009dabe0();
};
// FUNCTION: 009dabe0
int S::Wwise_FUN_009dabe0()
{
    int x = f_88 << 30;
    return x >> 30;
}
