// STATUS: MATCH
// DOES: [Audio] Returns bits 4 to 5 of the value at +0xe4 of the object, read as a number with a sign.
// NAME: Wwise_GetSignedBits_e4_009ab940
struct S {
    int f_e4_pad[0x39];
    int Wwise_FUN_009ab940();
};

// FUNCTION: 009ab940
int S::Wwise_FUN_009ab940()
{
    return (f_e4_pad[0x39] << 26) >> 30;
}
