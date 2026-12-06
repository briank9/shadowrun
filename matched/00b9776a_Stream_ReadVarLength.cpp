// STATUS: 20.0% the compare and return-1 block layout differ (original jumps to a return-1 block at the end); 6 shapes tried
// FLAGS: /O1 /Gy
// FUNCTION: 00b9776a
struct VarLenByte {
    char b;
    char ReadVarLength();
};

char VarLenByte::ReadVarLength()
{
    if (b >= 0) {
        return 1;
    }
    return (char)((b & 0x7f) + 1);
}
