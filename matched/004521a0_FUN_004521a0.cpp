// STATUS: MATCH
// DOES: [Core] Turns a Windows error number into a result code (0x8007....); values of zero and below stay the same.
// FUNCTION: 004521a0
int FUN_004521a0(int x)
{
    if (x > 0) { x &= 0xffff; x |= 0x80070000; }
    return x;
}
