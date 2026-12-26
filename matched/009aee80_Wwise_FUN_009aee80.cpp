// STATUS: MATCH
// DOES: [Audio] Reads the next 4-byte value from bank data and moves the place and the number of bytes left on.
// NAME: BankData_ReadDword_009aee80
// FUNCTION: 009aee80
unsigned int Wwise_FUN_009aee80(unsigned int** pp, int* q)
{
    unsigned int* p = *pp;
    unsigned int v = *p;
    *pp = p + 1;
    *q -= 4;
    return v;
}
