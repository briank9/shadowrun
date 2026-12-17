// STATUS: MATCH
struct S {
    char pad_0[0xc0];
    int f_c0;
    int Wwise_FUN_009db320();
};
// FUNCTION: 009db320
int S::Wwise_FUN_009db320()
{
    int x = f_c0 << 25;
    return x >> 28;
}
