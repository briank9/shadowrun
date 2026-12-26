// STATUS: MATCH
// DOES: [Audio] Returns bits 3 to 6 of the value at +0xc0 of the object, read as a number with a sign; virtual function 0A in the vtable 00f658f8 and 1 more class.
// NAME: Wwise_GetSignedBits_c0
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
