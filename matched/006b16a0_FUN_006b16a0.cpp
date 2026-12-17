// STATUS: MATCH (bits 5-6 of a byte argument)
// FUNCTION: 006b16a0
unsigned FUN_006b16a0(unsigned char b)
{
    return (b >> 5) & 3;
}
