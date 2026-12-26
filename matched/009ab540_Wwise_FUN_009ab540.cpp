// STATUS: MATCH (built with VS .NET 2003: COMPILER 1310)
// DOES: [Audio] Reads the next 2-byte value from bank data and moves the place and the number of bytes left on.
// NAME: BankData_ReadShort_009ab540
// COMPILER: 1310
// FUNCTION: 009ab540
unsigned short __cdecl WwB(unsigned char** p, int* n) { unsigned short v = *(unsigned short*)*p; *p = (unsigned char*)*p + 2; *n -= 2; return v; }
