// STATUS: MATCH (unlisted_3830 batch: min of int and unsigned char)
// DOES: [Math] Returns the smaller one of a number and a byte.
// FUNCTION: 0093f2a0
int FUN_0093f2a0(int a, unsigned char b)
{
    return a > b ? b : a;
}
