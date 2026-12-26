// STATUS: MATCH (bit4 of the byte at 0x5c)
// DOES: [Audio] Returns bit 0 of the byte at +0x5c of the object shifted right by 4; virtual function 34 in the vtable 00f638a0 (switch container) and 13 more classes.
// NAME: Wwise_GetBits_009b9d60
struct S {
    char pad_0[0x5c];
    unsigned char lo : 4;
    unsigned char bit4 : 1;
    unsigned char FUN_009b9d60();
};

// FUNCTION: 009b9d60
unsigned char S::FUN_009b9d60()
{
    return bit4;
}
