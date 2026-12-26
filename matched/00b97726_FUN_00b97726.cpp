// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Returns the low 3 bits of the byte at +0x00 of the object plus 1.
// NAME: Xui_GetBits_00b97726
struct ByteBits {
    unsigned char b;    // +0
    int Lo3Plus1() const;
};

// FUNCTION: 00b97726
int ByteBits::Lo3Plus1() const
{
    return (b & 7) + 1;
}
