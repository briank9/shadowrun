// STATUS: MATCH
// DOES: [Math] Returns the smaller of two 2-byte numbers.
// NAME: Short_Min_00aca650
// FUNCTION: 00aca650
unsigned short F_00aca650(unsigned short a, unsigned short b)
{
    return a < b ? a : b;
}
