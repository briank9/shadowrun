// STATUS: MATCH (gen_clusters: G02)
// DOES: [Audio] Reads the next 4-byte value from bank data and moves the place and the number of bytes left on.
// NAME: BankData_ReadDword_009b71a0
// stream read of one dword: v = *(*pp)++; *left -= 4; return v.
// FUNCTION: 009b71a0
unsigned int F_009b71a0(unsigned int** pp, int* q)
{
    unsigned int* p = *pp;
    unsigned int v = *p;
    *pp = p + 1;
    *q -= 4;
    return v;
}
