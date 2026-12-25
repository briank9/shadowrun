// STATUS: MATCH (scratch: unlisted_2691 from scratch)
// NAME: Math_AbsInt_00487820
// DOES: [Math] Returns a whole number without its sign.
// FUNCTION: 00487820
int FUN_00487820(int x)
{
    if (x > 0)
        return x;
    return -x;
}
