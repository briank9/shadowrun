// STATUS: MATCH
// DOES: [Audio] Returns bits 0 to 1 of the value at +0x88 of the object, read as a number with a sign.
// NAME: Wwise_GetSignedBits_88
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
