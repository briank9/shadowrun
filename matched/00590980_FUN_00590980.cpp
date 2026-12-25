// STATUS: MATCH (scratch: unlisted_2721 from scratch)
// DOES: [Data] Returns the argument plus 0x1f shifted right by 5 bits.
// FUNCTION: 00590980
unsigned FUN_00590980(unsigned x)
{
    return (x + 0x1f) >> 5;
}
