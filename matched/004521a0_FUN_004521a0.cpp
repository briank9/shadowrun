// STATUS: MATCH
// FUNCTION: 004521a0
int FUN_004521a0(int x)
{
    if (x > 0) { x &= 0xffff; x |= 0x80070000; }
    return x;
}
