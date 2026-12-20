// STATUS: MATCH (/O1 /Gy, int return, (b & 0x80) != 0)
// FLAGS: /O1 /Gy
// FUNCTION: 00b9776a
struct VarLenByte {
    char b;
    int ReadVarLength();
};
int VarLenByte::ReadVarLength()
{
    if ((b & 0x80) != 0) return ((unsigned char)b & ~0x80) + 1; return 1;
}
