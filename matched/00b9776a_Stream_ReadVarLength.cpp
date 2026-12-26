// STATUS: MATCH (/O1 /Gy, int return, (b & 0x80) != 0)
// FLAGS: /O1 /Gy
// DOES: [UI] If the byte at +0x00 of the object is not negative, returns 1; otherwise returns the byte at +0x00 masked with ffffff7f plus 1; used by Bin_ParseNode.
// FUNCTION: 00b9776a
struct VarLenByte {
    char b;
    int ReadVarLength();
};
int VarLenByte::ReadVarLength()
{
    if ((b & 0x80) != 0) return ((unsigned char)b & ~0x80) + 1; return 1;
}
