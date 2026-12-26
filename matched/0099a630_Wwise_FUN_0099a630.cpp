// STATUS: MATCH (unlisted_3115: byte ops keep the value in al; 'unsigned char b' local)
// DOES: [Audio] Returns bit 0 of the byte at +0xad of the object shifted right by 3.
// NAME: Wwise_GetBits_0099a630
struct Flag_Obj {
    char pad_0[0xad];
    unsigned char flags;
    unsigned char Wwise_FUN_0099a630();
};
// FUNCTION: 0099a630
unsigned char Flag_Obj::Wwise_FUN_0099a630() {
    unsigned char b = flags;
    b >>= 3;
    b &= 1;
    return b;
}
