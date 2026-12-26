// STATUS: MATCH
// DOES: [Audio] Returns bits 6 to 8 of the value at +0xe4 of the object, read as a number with a sign.
// NAME: Wwise_GetSignedBits_e4_009ab960
struct S {
    int f_e4_pad[0x39];
    int Wwise_FUN_009ab960();
};

// FUNCTION: 009ab960
int S::Wwise_FUN_009ab960()
{
    return (f_e4_pad[0x39] << 23) >> 29;
}
